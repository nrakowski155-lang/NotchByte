// rea decompile_all
// name: FUN_10016bdbc
// address: 0x10016bdbc
// body: available
// range: 0x10016bdbc-0x10016c147 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10016c124 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10016bdbc(void)

{
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000068;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000078;
  undefined8 in_stack_00000080;
  undefined8 in_stack_00000088;
  undefined8 in_stack_00000090;
  undefined8 in_stack_00000098;
  undefined8 in_stack_000000a0;
  undefined8 in_stack_000000a8;
  undefined8 in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined1 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 in_stack_000000e0;
  undefined8 in_stack_000000e8;
  undefined8 in_stack_000000f0;
  undefined8 in_stack_000000f8;
  undefined8 in_stack_00000100;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  undefined8 in_stack_00000118;
  undefined8 in_stack_00000120;
  undefined8 in_stack_00000128;
  undefined8 in_stack_00000130;
  undefined8 in_stack_00000138;
  undefined8 in_stack_00000140;
  undefined8 in_stack_00000148;
  undefined8 in_stack_00000150;
  undefined8 in_stack_00000158;
  undefined8 in_stack_00000160;
  undefined8 in_stack_00000168;
  undefined8 in_stack_00000170;
  undefined8 in_stack_00000178;
  undefined8 in_stack_00000180;
  undefined8 in_stack_00000188;
  undefined8 in_stack_00000190;
  undefined8 in_stack_00000198;
  undefined8 in_stack_000001a0;
  undefined8 in_stack_000001a8;
  undefined8 in_stack_000001b0;
  undefined8 in_stack_000001b8;
  undefined8 in_stack_000001c0;
  undefined8 in_stack_000001c8;
  undefined8 in_stack_000001d0;
  undefined8 in_stack_000001d8;
  undefined8 in_stack_000001e0;
  undefined8 in_stack_000001e8;
  undefined8 in_stack_000001f0;
  undefined1 in_stack_000001f8;
  undefined8 in_stack_00000200;
  long in_stack_00000208;
  undefined8 in_stack_00000210;
  undefined8 in_stack_00000278;
  uint in_stack_00000280;
  undefined8 in_stack_00000288;
  undefined8 in_stack_00000298;
  undefined8 in_stack_000002a0;
  uint in_stack_000002a8;
  undefined8 in_stack_000002b0;
  undefined8 in_stack_000002b8;
  undefined8 in_stack_000002c0;
  undefined8 in_stack_000002c8;
  undefined8 in_stack_000002d0;
  undefined8 in_stack_000002d8;
  undefined8 in_stack_000002e0;
  undefined8 in_stack_000002e8;
  undefined8 in_stack_00000338;
  uint in_stack_00000340;
  undefined8 in_stack_00000348;
  
  if (in_stack_00000208 != 0) {
    FUN_10016b424(in_x6,in_x7,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                  in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                  in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050,
                  in_stack_00000058,in_stack_00000060,in_stack_00000068,in_stack_00000070,
                  in_stack_00000078,in_stack_00000080,in_stack_00000088,in_stack_00000090,
                  in_stack_00000098,in_stack_000000a0,in_stack_000000a8,in_stack_000000b0,
                  in_stack_000000b8,in_stack_000000c0);
    FUN_10016b56c(in_stack_000000c8,in_stack_000000d0,in_stack_000000d8,in_stack_000000e0,
                  in_stack_000000e8,in_stack_000000f0,in_stack_000000f8,in_stack_00000100,
                  in_stack_00000108,in_stack_00000110,in_stack_00000118,in_stack_00000120,
                  FUN_1000654b4,FUN_10002e9c0);
    FUN_10016b424(in_stack_00000128,in_stack_00000130,in_stack_00000138,in_stack_00000140,
                  in_stack_00000148,in_stack_00000150,in_stack_00000158,in_stack_00000160,
                  in_stack_00000168,in_stack_00000170,in_stack_00000178,in_stack_00000180,
                  in_stack_00000188,in_stack_00000190,in_stack_00000198,in_stack_000001a0,
                  in_stack_000001a8,in_stack_000001b0,in_stack_000001b8,in_stack_000001c0,
                  in_stack_000001c8,in_stack_000001d0,in_stack_000001d8,in_stack_000001e0,
                  in_stack_000001e8,in_stack_000001f0,in_stack_000001f8);
    _swift_bridgeObjectRelease(in_stack_00000208);
    _swift_release(in_stack_00000200);
    _swift_release(in_stack_00000210);
    FUN_10000a20c(in_stack_00000278,in_stack_00000280 & 1);
    _swift_release(in_stack_00000288);
    FUN_1000654b4(in_stack_00000298,in_stack_000002a0,in_stack_000002a8 & 1);
    FUN_10002e9c0(in_stack_000002b0,in_stack_000002b8,in_stack_000002c0,in_stack_000002c8,
                  in_stack_000002d0,in_stack_000002d8,in_stack_000002e0,in_stack_000002e8,
                  CONCAT71((int7)((ulong)in_stack_00000168 >> 8),
                           (char)((ulong)in_stack_000002e8 >> 0x30)) & 0xffffffffffffff01);
    FUN_10000a20c(in_stack_00000338,in_stack_00000340 & 1);
    _swift_release(in_stack_00000348);
    return;
  }
  return;
}

