// rea decompile_all
// name: FUN_1002d967c
// address: 0x1002d967c
// body: available
// range: 0x1002d967c-0x1002d97cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002d967c(void)

{
  undefined *puVar1;
  
  DAT_1007ad0b8 = "NIST P-521";
  DAT_1007ad0c0 = 0x4812b000002cc;
  DAT_1007ad0c8 = 0x23;
  DAT_1007ad0cd = 5;
  FUN_1002c8294(&DAT_1007ad000,&DAT_10063e960,9);
  FUN_1002c8294(&DAT_1007acfe8,&DAT_10063e9a8,9);
  DAT_1007ad018 = 1;
  FUN_1002c8294(&DAT_1007acfc0,&DAT_10063e9f0,9);
  puVar1 = &DAT_1007acfa8;
  FUN_1002c8294(&DAT_1007acfa8,&DAT_10063ea38,9);
  DAT_1007acfd8 = 0x1d2f5ccd79a995c7;
  FUN_1002dc6b4();
  DAT_1007acec8 = &DAT_1007acec0;
  DAT_1007acf10 = 0x74;
  uRam00000001007aced8 = 0x4dfcbf3f18e172de;
  _DAT_1007aced0 = 0xb331a16381adc101;
  uRam00000001007acee8 = 0x947f0ee093d17fd4;
  _DAT_1007acee0 = 0x6f19a459e0c2b521;
  uRam00000001007acef8 = 0x90fc1457b035a69e;
  _DAT_1007acef0 = 0xdd50a5af3bf7f3ac;
  uRam00000001007acf08 = 0xe6cf1f65b311cada;
  _DAT_1007acf00 = 0x214e32409c829fda;
  DAT_1007acf58 = 0x1e0;
  uRam00000001007acf20 = 0x20445f4a3b4fe8b3;
  _DAT_1007acf18 = 0x28460e4a5a9e268e;
  uRam00000001007acf30 = 0x2062a85c809fd683;
  _DAT_1007acf28 = 0xb09a9e3843513961;
  uRam00000001007acf40 = 0x340bd7de8b939f33;
  _DAT_1007acf38 = 0x164bf7394caf7a13;
  uRam00000001007acf50 = 0x22e452fda163e8d;
  _DAT_1007acf48 = 0xeccc7aa224abcda2;
  DAT_1007acfa0 = 0;
  uRam00000001007acf68 = 0;
  _DAT_1007acf60 = 0x80000000000000;
  uRam00000001007acf78 = 0;
  _DAT_1007acf70 = 0;
  uRam00000001007acf88 = 0;
  _DAT_1007acf80 = 0;
  uRam00000001007acf98 = 0;
  _DAT_1007acf90 = 0;
  DAT_1007ad0b0 = 0x4d;
  uRam00000001007ad078 = 0x78f7a28fea35a81f;
  _DAT_1007ad070 = 0x8014654fae586387;
  uRam00000001007ad088 = 0xbd8b29605e9dd8df;
  _DAT_1007ad080 = 0x839ab9efc41e961a;
  uRam00000001007ad098 = 0xf9dc5a44c8c77884;
  _DAT_1007ad090 = 0xf0ab0c9ca8f63f49;
  uRam00000001007ad0a8 = 0xfc94d10d05b42a0;
  _DAT_1007ad0a0 = 0x77516d392dccd98a;
  DAT_1007acec0 = puVar1;
  FUN_1002db0a0(&DAT_1007acec0);
  DAT_1007ad0d4 = 0x100000001;
  return;
}

