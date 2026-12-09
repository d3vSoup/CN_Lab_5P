// idea is simple...we dont need a router because router is only neededwhen theres multiple networks.
// so we use a hub and switch as mentioned.
// subnet will remain same coz same network

/*

Scenario: 
"ABC Solutions has two small teams on the same floor: the Design Team (2 PCs) 
is connected using an older Hub, while the Testing Team (2 PCs) is connected using a 
Switch. 
Both teams must communicate within the same subnet (192.168.1.0/24). 

Design this network in Cisco Packet Tracer, connect the two teams, verify connectivity 
using ping, and use a Simple PDU in Simulation Mode to demonstrate how traffic 
behaves differently on the Hub side versus the Switch side."

*/


// Hub-PT 
// PC-PT
// Switch == 2960 
// copper straight thru between hub and devices and switch and devices ( solid bklack ) 
// copper cross over between hub and switch ( zig zag ) 

// hub gets FE0
// switch gets FE0/0 and all

// only add the IP addy for the end devices and subnet masks and then try pingin thats all.


