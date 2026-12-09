// This lab demonstrates Default Routing on stub networks combined with 
// Static Routing on a central router.

/*

Sample Scenario: "A company has two branch offices (Branch A and Branch B) 
connected to a central ISP / Head Office router. Each branch has only one exit path to 
reach the rest of the network. 
Configure routing so that both branches can communicate with each other while 
keeping the branch routing tables as small as possible (minimal entries).

"How to recognize it immediately:

Keywords like "stub network", 
"single exit path", 
"branch office connecting to an ISP", or 
"gateway of last resort" -> Use Default Routing 
(ip route 0.0.0.0 0.0.0.0 <next-hop>) on the edge/branch routers (R1 and R3).

The middle router (R2 / ISP) has multiple paths (left and right), 
so it cannot use a single default route for both -> Use Static Routing on the middle router.

*/