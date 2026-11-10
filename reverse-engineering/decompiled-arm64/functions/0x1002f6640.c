// rea decompile_all
// name: FUN_1002f6640
// address: 0x1002f6640
// body: available
// range: 0x1002f6640-0x1002f6657 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f6640(void)

{
  undefined1 auVar1 [16];
  byte in_b0;
  byte in_register_00005001;
  byte in_register_00005002;
  byte in_register_00005003;
  byte in_register_00005004;
  byte in_register_00005005;
  byte in_register_00005006;
  byte in_register_00005007;
  byte in_register_00005008;
  byte in_register_00005009;
  byte in_register_0000500a;
  byte in_register_0000500b;
  byte in_register_0000500c;
  byte in_register_0000500d;
  byte in_register_0000500e;
  byte in_register_0000500f;
  undefined1 auVar2 [16];
  byte in_b17;
  byte in_register_00005221;
  byte in_register_00005222;
  byte in_register_00005223;
  byte in_register_00005224;
  byte in_register_00005225;
  byte in_register_00005226;
  byte in_register_00005227;
  byte in_register_00005228;
  byte in_register_00005229;
  byte in_register_0000522a;
  byte in_register_0000522b;
  byte in_register_0000522c;
  byte in_register_0000522d;
  byte in_register_0000522e;
  byte in_register_0000522f;
  undefined1 in_q20 [16];
  undefined1 in_q21 [16];
  
  auVar2[0] = in_b0 >> 4;
  auVar2[1] = in_register_00005001 >> 4;
  auVar2[2] = in_register_00005002 >> 4;
  auVar2[3] = in_register_00005003 >> 4;
  auVar2[4] = in_register_00005004 >> 4;
  auVar2[5] = in_register_00005005 >> 4;
  auVar2[6] = in_register_00005006 >> 4;
  auVar2[7] = in_register_00005007 >> 4;
  auVar2[8] = in_register_00005008 >> 4;
  auVar2[9] = in_register_00005009 >> 4;
  auVar2[10] = in_register_0000500a >> 4;
  auVar2[0xb] = in_register_0000500b >> 4;
  auVar2[0xc] = in_register_0000500c >> 4;
  auVar2[0xd] = in_register_0000500d >> 4;
  auVar2[0xe] = in_register_0000500e >> 4;
  auVar2[0xf] = in_register_0000500f >> 4;
  auVar1[1] = in_register_00005001 & in_register_00005221;
  auVar1[0] = in_b0 & in_b17;
  auVar1[2] = in_register_00005002 & in_register_00005222;
  auVar1[3] = in_register_00005003 & in_register_00005223;
  auVar1[4] = in_register_00005004 & in_register_00005224;
  auVar1[5] = in_register_00005005 & in_register_00005225;
  auVar1[6] = in_register_00005006 & in_register_00005226;
  auVar1[7] = in_register_00005007 & in_register_00005227;
  auVar1[8] = in_register_00005008 & in_register_00005228;
  auVar1[9] = in_register_00005009 & in_register_00005229;
  auVar1[10] = in_register_0000500a & in_register_0000522a;
  auVar1[0xb] = in_register_0000500b & in_register_0000522b;
  auVar1[0xc] = in_register_0000500c & in_register_0000522c;
  auVar1[0xd] = in_register_0000500d & in_register_0000522d;
  auVar1[0xe] = in_register_0000500e & in_register_0000522e;
  auVar1[0xf] = in_register_0000500f & in_register_0000522f;
  a64_TBL(ZEXT816(0),in_q20,auVar1);
  a64_TBL(ZEXT816(0),in_q21,auVar2);
  return;
}

