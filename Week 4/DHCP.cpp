// DHCP is hard... so remember nicely 
/*

one router in the middle thats rated 192.168.1.1 ( for LAN1) and other 192.168.2.1 ( for LAN2)and ofc normal subnet ( change from config)
How to do it ? 

go to GigaBitEthernet 0/0 and put the values and remember to switch on the ports 

and in CLI its 

Router> enable
Router# configure terminal
Router(config)# interface GigabitEthernet0/0
Router(config-if)# ip address 192.168.1.1 255.255.255.0
Router(config-if)# no shutdown
Router(config-if)# exit

Router(config)# interface GigabitEthernet0/1
Router(config-if)# ip helper-address 192.168.1.2
Router(config-if)# end

this ensures LAN 2 doesnt fail the LAN switching 



Then comes one switch and one server and 2 end devices fpr LAN 1 and 
one switch and 2 end devices for LAN 2

Switch has no config 

1941 ROUTER and 2960 SWITCH btw 

Server : 
Server will ave its own config in static (IMP IMP IMP IMP)
Oh and in server go to Services and then to DHCP and then make serverPool1 and do the 
"Default gateway" and "Starting IP address" and "Thir starting afddy from ...1.10+"
and for the other its 2.10+  



its 192.168.1.2 and ofc subnet and ofc its defauklt gateway is back to the router 192.168.1.1 
end devuces are in 192.168.1.10+ like 11 and 12 and all. or 10 and 11. in that network 

in LAN2 its 192.168.2.10+ way... in that network... then go to IP config and swap from static to DHCP 




SEE THE GEMINI CHAT NICELY.
*/  


