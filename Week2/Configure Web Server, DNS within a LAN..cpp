// DNS is used fro like making a domain name to IP address. for exaple google.com to like 
// can have one server that acts as both main server asw as DNS server or different dedicated DNS server.
// lets solve and see both cases...

/*
Device	                Switch Port	            IP Address	            Subnet Mask	            DNS Server
Server0	                Fa1/1		            192.168.1.1	            255.255.255.0	        192.168.1.1
Soup	                Fa0/1		            192.168.1.2	            255.255.255.0	        192.168.1.1
PC1	                    Fa2/1		            192.168.1.3	            255.255.255.0	        192.168.1.1
*/

// in the table above we have basically given everything 
// in the configutaion but the thing is there is a chance that we may have 
// error while exicuting it 

// DNS is given 192.168.1.1... and so for DNS we use that 
// in every end device u go to IP config and put the Ip adress and subnet and default gateway == 0.0.0.0 and DSN server link u put the one in the DNS server 
// check in config tab for DNS server 


/*


2.Verify HTTP Service on Server0:

Click Server0 → Services tab → HTTP. 
Confirm both HTTP and HTTPS are turned On. 
If you want a custom page, click (edit) next to index.html, update the heading text, 
and click Save.

Verification: Open Soup → Desktop → Web Browser, type 192.168.1.1, and click Go. 
The default or edited webpage loads immediately.



3.Enable and Configure DNS on Server0:

Click Server0 → Services tab → DNS. 
Toggle DNS Service to On. 
Under Resource Records, enter a Name (for example, www.bmsce.ac.in or 
[www.example.com](https://www.example.com)), keep Type as A Record, set Address to 192.168.1.1, and click Add.

Verification: Confirm the new entry appears in the Resource Records 
list at the bottom of the DNS window.
 
 
 
4.Test Domain Access from Soup and PC1:

Open Soup (or PC1) → Desktop → Web Browser, type the exact domain name you added in Step 3 
into the URL bar, and click Go.

Verification: The webpage hosted on Server0 loads using the domain name instead of the 
IP address.

*/




// How to show output  ??

// go to any end device and do ping teh the DNS server IP or teh website name.




/*


Phrase in the Scenario	                                                                            What It Means in Packet Tracer

"Users find it difficult to remember IP addresses"	                                                Enable DNS Service and add an A Record.
"Access the site using a URL / domain name (e.g., [www.xyz.com](https://www.xyz.com))"	            Set the DNS Server IP on every client PC and test in the Web Browser.
"Host an internal website / employee portal / notice board"	                                        Enable HTTP Service on a Server (and optionally edit index.html).
"Within a LAN / same floor / same department / single subnet"	                                    Use 1 Switch only—do not add a Router.
"Two different departments on different networks (e.g., 192.168.1.0 and 192.168.2.0)"	            You must add a Router between the two switches and configure Default Gateways on all PCs and servers.
*/