// rea decompile_all
// name: FUN_1002d93d0
// address: 0x1002d93d0
// body: available
// range: 0x1002d93d0-0x1002d94ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002d93d0(void)

{
  undefined *puVar1;
  
  DAT_1007acc80 = 0x19f;
  DAT_1007acc78 = "NIST P-256";
  DAT_1007acc84 = 0x701033dce48862a;
  DAT_1007acc8d = 8;
  FUN_1002c8294(&DAT_1007acbc0,&DAT_10063e6d0,4);
  FUN_1002c8294(&DAT_1007acba8,&DAT_10063e6f0,4);
  DAT_1007acbd8 = 1;
  FUN_1002c8294(&DAT_1007acb80,&DAT_10063e710,4);
  puVar1 = &DAT_1007acb68;
  FUN_1002c8294(&DAT_1007acb68,&DAT_10063e730,4);
  DAT_1007acb98 = 0xccd1c8aaee00bc4f;
  FUN_1002dfb70();
  DAT_1007aca88 = &DAT_1007aca80;
  uRam00000001007aca98 = 0x75ba95fc5fedb601;
  _DAT_1007aca90 = 0x79e730d418a9143c;
  uRam00000001007acaa8 = 0x18905f76a53755c6;
  _DAT_1007acaa0 = 0x79fb732b77622510;
  uRam00000001007acae0 = 0x8b4ab8e4ba19e45c;
  _DAT_1007acad8 = 0xddf25357ce95560a;
  uRam00000001007acaf0 = 0x8571ff1825885d85;
  _DAT_1007acae8 = 0xd2e88688dd21f325;
  uRam00000001007acb28 = 0xffffffff00000000;
  _DAT_1007acb20 = 1;
  uRam00000001007acb38 = 0xfffffffe;
  _DAT_1007acb30 = 0xffffffffffffffff;
  uRam00000001007acc38 = 0xacf005cd78843090;
  _DAT_1007acc30 = 0xd89cdf6229c4bddf;
  uRam00000001007acc48 = 0xdc30061d04874834;
  _DAT_1007acc40 = 0xe5a220abf7212ed6;
  DAT_1007aca80 = puVar1;
  FUN_1002db0a0(&DAT_1007aca80);
  DAT_1007acc94 = 0x100000001;
  return;
}

