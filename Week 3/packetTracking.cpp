/*

In practical exams, you will rarely be asked to "configure a router and test ping." 
Instead, it is usually framed like this:

Sample Scenario: A small branch office ("TechCorp") needs to set up a local area 
network (LAN) for two employee workstations (PC0 and PC1) connected through a central 
switch to a gateway router (Router1) using the 192.168.1.0/24 network. 

Configure the router interface and end devices with static IPs. Verify connectivity, 
then diagnose what happens when an employee tries to reach: 

(a) a working workstation, 
(b) an offline/unassigned IP on the same office network, and 
(c) an external department network (192.168.2.0/24) that is not yet connected to the router.




IP Addressing Table     DeviceInterface     IP Address      Subnet Mask     Default Gateway
Router1                 GigabitEthernet0/0  192.168.1.1     255.255.255.0       N/A
PC0                     FastEthernet0       192.168.1.2     255.255.255.0       192.168.1.1
PC1                     FastEthernet0       192.168.1.3     255.255.255.0       192.168.1.1



PC0 (FastEthernet0) →       Switch0 (FastEthernet0/2)
PC1 (FastEthernet0) →       Switch0 (FastEthernet0/3)
Switch0 (FastEthernet0/1) → Router1 (GigabitEthernet0/0)


Click PC0 → Desktop tab → IP Configuration.
Select Static and enter:IP Address: 192.168.1.2
                        Subnet Mask: 255.255.255.0
                        Default Gateway: 192.168.1.1
Close PC0, click PC1, and repeat with:
                        IP Address: 192.168.1.3 
                        Subnet Mask: 255.255.255.0
                        Default Gateway: 192.168.1.1   
                        
Verification: Hover your mouse over PC0 and PC1 to confirm the IP address and 
gateway appear in the tooltip.
*/


/*

HOW TO CONFIGURE ROUTER ?


Configure the Router IP Address (CLI Method)

Click Router1 → CLI tab.
If prompted Continue with configuration dialog? [yes/no]:, type n and press Enter.  
Press Enter again to reach Router>, then enter the following commands:   
Router> enable
Router# configure terminal
Router(config)# interface GigabitEthernet0/0
Router(config-if)# ip address 192.168.1.1 255.255.255.0
Router(config-if)# no shutdown
Router(config-if)# exit


(GUI alternative: 
Go to Config tab → GigabitEthernet0/0, 
                   enter IP 192.168.1.1 and 
                   Subnet Mask 255.255.255.0, and 
                   check Port Status: On.)
Verification: The CLI displays %LINK-5-CHANGED: Interface GigabitEthernet0/0, changed state to up, and the red triangle between Router1 and Switch0 turns green.   


Part D: Explore the Ping Messages

Click PC0 → Desktop tab → Command Prompt, and run the following three tests:

Test 1 — Normal Reply: ping 192.168.1.3
(You can also run ping 192.168.1.1 to test the router gateway.)

Test 2 — Request Timed Out: ping 192.168.1.10
(Pinging an unused IP in the same subnet 192.168.1.0/24—or disconnecting PC1's cable and pinging 192.168.1.3—forces a timeout.)

Test 3 — Destination Host Unreachable: ping 192.168.2.5
(Pinging an IP in a different network sends the packet to Router1, which has no route to 192.168.2.0/24 and immediately replies with Destination Host Unreachable.)


Simulation Mode 
Packet Tracer also lets you watch each packet hop manually:

Switch to Simulation mode (bottom-right corner).
Click the Add Simple PDU button (envelope icon) in the top-right simulation toolbar.
Click PC0, then click PC1.
Click the first packet (ICMP) in the Event List and click Auto-Capture/Play to step through the journey.


*/


