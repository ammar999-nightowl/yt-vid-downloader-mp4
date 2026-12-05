#include <cstdio>
#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include <string>

/*string has been included for the variables
and cstdlib for system command btw*/

using namespace std;

string cmd, url;

void prompt()
{
  const char* ascii_art = R"(█   █ █████ █      ███   ███  █   █ █████   
█░  █░█░░░░░█░    █ ░░░ █ ░░█ ██ ██░█░░░░░  
█░█ █░████░░█░░   █░ ░░░█░ ░█░█░█ █░████░░░ 
██░██░█░░░░ █░░   █░░   █░░ █░█░░░█░█░░░░   
█░░ █░█████░█████  ███   ███ ░█░░ █░█████░  
 ░░░ ░░░░░░░ ░░░░░  ░░░   ░░░ ░░░  ░░░░░░░  
  ░   ░ ░░░░░ ░░░░░  ░░░   ░░░  ░   ░ ░░░░░ )";
  cout << ascii_art << endl;
  cout << "enter link to download or type exit to get out !!\n";
  while(true)
  {
  cout << "url > ";
  getline(cin, url);
  if (url.empty() || url.find_first_of(";&|`$><\n\r\"'\\") != string::npos)
  {
    cout << "err : empty input or unsafe input !!\n";
    continue;
  }
 else if (url == "exit")
  {
    break;
  }
 else if (url == "help")
  {
    const char* help_banner = R"(█   █ █████ █     ████    
█░  █░█░░░░░█░    █░░░█   
█████░████░░█░░   ████░░  
█░░░█░█░░░░ █░░   █░░░░ ░ 
█░░░█░█████░█████ █░░░░░  
 ░░  ░░░░░░░ ░░░░░ ░░     
  ░   ░ ░░░░░ ░░░░░ ░     )";
cout << help_banner << endl;
cout << "input url to download video or :\n";
cout << "type help to get this help, or :\n";
cout << "type exit to exit this program\n";
continue;
  }
  cmd = "yt-dlp " + url;
  system(cmd.c_str());
 }
}

int main()
{
  prompt();
  return 0;
}
