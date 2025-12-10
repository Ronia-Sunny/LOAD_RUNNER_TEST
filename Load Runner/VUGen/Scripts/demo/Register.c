Register()
{

	web_add_auto_header("Accept-Language", 
		"en-US,en;q=0.9");

	web_url("top-menu-triangle.png", 
		"URL=https://demowebshop.tricentis.com/Themes/DefaultClean/Content/images/top-menu-triangle.png", 
		"Resource=1", 
		"RecContentType=image/png", 
		"Referer=https://demowebshop.tricentis.com/Themes/DefaultClean/Content/styles.css", 
		"Snapshot=t3.inf", 
		LAST);

	lr_think_time(5);

	web_url("register", 
		"URL=https://demowebshop.tricentis.com/register", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/", 
		"Snapshot=t4.inf", 
		"Mode=HTML", 
		LAST);

	web_submit_data("register_2", 
		"Action=https://demowebshop.tricentis.com/register", 
		"Method=POST", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/register", 
		"Snapshot=t5.inf", 
		"Mode=HTML", 
		"EncodeAtSign=YES", 
		ITEMDATA, 
		"Name=__RequestVerificationToken", "Value=GTGQDEBoktIQfhf5-9xhuPUzbwa2Oaf14qv6jP2mpqrhqm_3GaHZJVdtiyA8PIKRF-5qToDRCdq6u73JVZqN09Kb9az6MoKL6dYjI4a1lSA1", ENDITEM, 
		"Name=Gender", "Value=F", ENDITEM, 
		"Name=FirstName", "Value=abc", ENDITEM, 
		"Name=LastName", "Value=def", ENDITEM, 
		"Name=Email", "Value=abc@gmail.com", ENDITEM, 
		"Name=Password", "Value=password", ENDITEM, 
		"Name=ConfirmPassword", "Value=password", ENDITEM, 
		"Name=register-button", "Value=Register", ENDITEM, 
		LAST);

	web_submit_data("register_3", 
		"Action=https://demowebshop.tricentis.com/register", 
		"Method=POST", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/register", 
		"Snapshot=t6.inf", 
		"Mode=HTML", 
		"EncodeAtSign=YES", 
		ITEMDATA, 
		"Name=__RequestVerificationToken", "Value=NdZg4zoPAbFuTkQq2ysg1n2-prqssrqxpDAmWh28DIoetOyXIv_z5XIMFOwSsAS-vUEiTxJpF4x_weROJ_je3uHcbq1gcf8nnWpkk2NxyLE1", ENDITEM, 
		"Name=Gender", "Value=F", ENDITEM, 
		"Name=FirstName", "Value=abc", ENDITEM, 
		"Name=LastName", "Value=def", ENDITEM, 
		"Name=Email", "Value=abc123@gmail.com", ENDITEM, 
		"Name=Password", "Value=password", ENDITEM, 
		"Name=ConfirmPassword", "Value=password", ENDITEM, 
		"Name=register-button", "Value=Register", ENDITEM, 
		LAST);

	web_submit_data("register_4", 
		"Action=https://demowebshop.tricentis.com/register", 
		"Method=POST", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/register", 
		"Snapshot=t7.inf", 
		"Mode=HTML", 
		"EncodeAtSign=YES", 
		ITEMDATA, 
		"Name=__RequestVerificationToken", "Value=0TeMeDWkS_yBHOpcys_fad4gwGeJKVf8bYL7383piBhGVhABaDpHllTUKIr4vOXNR1hAbYhm_dGEi4I-aaZHBSskUL41LQcneI5S0NDdtIo1", ENDITEM, 
		"Name=Gender", "Value=F", ENDITEM, 
		"Name=FirstName", "Value=abc", ENDITEM, 
		"Name=LastName", "Value=def", ENDITEM, 
		"Name=Email", "Value=havuu123@gmail.com", ENDITEM, 
		"Name=Password", "Value=password", ENDITEM, 
		"Name=ConfirmPassword", "Value=password", ENDITEM, 
		"Name=register-button", "Value=Register", ENDITEM, 
		LAST);

/*	web_image("Tricentis Demo Web Shop", 
		"Alt=Tricentis Demo Web Shop", 
		"Snapshot=t8.inf", 
		LAST);
*/
	return 0;
}
