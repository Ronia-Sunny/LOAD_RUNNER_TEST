searchProduct()
{

	web_add_auto_header("Accept-Language", 
		"en-US,en;q=0.9");

	lr_think_time(15);

	web_url("ajax_loader_small.gif", 
		"URL=https://demowebshop.tricentis.com/Themes/DefaultClean/Content/images/ajax_loader_small.gif", 
		"Resource=1", 
		"RecContentType=image/gif", 
		"Referer=https://demowebshop.tricentis.com/Themes/DefaultClean/Content/styles.css", 
		"Snapshot=t9.inf", 
		LAST);

	web_url("searchtermautocomplete", 
		"URL=https://demowebshop.tricentis.com/catalog/searchtermautocomplete?term=books", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://demowebshop.tricentis.com/", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);

	web_url("search", 
		"URL=https://demowebshop.tricentis.com/search?q=books", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(12);

/*	web_submit_form("search_2", 
		"Snapshot=t12.inf", 
		ITEMDATA, 
		"Name=q", "Value=", ENDITEM, 
		"Name=NewsletterEmail", "Value=", ENDITEM, 
		"Name=Q", "Value=", ENDITEM, 
		"Name=As", "Value=<OFF>", ENDITEM, 
		"Name=Cid", "Value=<OFF>", ENDITEM, 
		"Name=Isc", "Value=<OFF>", ENDITEM, 
		"Name=Mid", "Value=<OFF>", ENDITEM, 
		"Name=Pf", "Value=", ENDITEM, 
		"Name=Pt", "Value=", ENDITEM, 
		"Name=Sid", "Value=<OFF>", ENDITEM, 
		LAST);
*/
	lr_think_time(4);

	web_url("searchtermautocomplete_2", 
		"URL=https://demowebshop.tricentis.com/catalog/searchtermautocomplete?term=Computers", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://demowebshop.tricentis.com/search?Q=Books&As=false&Cid=0&Isc=false&Mid=0&Pf=&Pt=&Sid=false", 
		"Snapshot=t13.inf", 
		"Mode=HTML", 
		LAST);

	web_url("search_3", 
		"URL=https://demowebshop.tricentis.com/search?q=Computers", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/search?Q=Books&As=false&Cid=0&Isc=false&Mid=0&Pf=&Pt=&Sid=false", 
		"Snapshot=t14.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(13);

	web_link("Computers", 
		"Text=Computers", 
		"Ordinal=1", 
		"Snapshot=t15.inf", 
		LAST);

	lr_think_time(8);

	web_url("searchtermautocomplete_3", 
		"URL=https://demowebshop.tricentis.com/catalog/searchtermautocomplete?term=Notebooks", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://demowebshop.tricentis.com/computers", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		LAST);

	web_url("search_4", 
		"URL=https://demowebshop.tricentis.com/search?q=Notebooks", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/computers", 
		"Snapshot=t17.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(7);

	web_link("Computers_2", 
		"Text=Computers", 
		"Ordinal=1", 
		"Snapshot=t18.inf", 
		LAST);

	web_link("Notebooks", 
		"Text=Notebooks", 
		"Ordinal=1", 
		"Snapshot=t19.inf", 
		EXTRARES, 
		"Url=/Themes/DefaultClean/Content/images/ico-arrow-r.gif", "Referer=https://demowebshop.tricentis.com/Themes/DefaultClean/Content/styles.css", ENDITEM, 
		LAST);

	lr_think_time(6);

	web_link("14.1-inch Laptop", 
		"Text=14.1-inch Laptop", 
		"Snapshot=t20.inf", 
		LAST);

	return 0;
}
