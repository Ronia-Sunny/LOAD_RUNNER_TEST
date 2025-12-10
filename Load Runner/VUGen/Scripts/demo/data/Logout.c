Logout()
{

	web_add_header("Accept-Language", 
		"en-US,en;q=0.9");

	web_url("logout", 
		"URL=https://demowebshop.tricentis.com/logout", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/141-inch-laptop", 
		"Snapshot=t23.inf", 
		"Mode=HTML", 
		LAST);

	return 0;
}