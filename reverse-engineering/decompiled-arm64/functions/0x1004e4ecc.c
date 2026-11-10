// rea decompile_all
// name: FUN_1004e4ecc
// address: 0x1004e4ecc
// body: available
// range: 0x1004e4ecc-0x1004e4fab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e4ecc(long *param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long unaff_x21;
  undefined1 auStack_58 [24];
  
  lVar3 = *param_1;
  plVar1 = (long *)(param_2 + _TtC9SwiftDate9ISOParser::date);
  _swift_beginAccess(plVar1,auStack_58,1,0);
  *plVar1 = lVar3 / 100;
  plVar1[1] = lVar3 % 100;
  uVar2 = 0;
  FUN_1004e2448();
  if ((uVar2 & 0x1ffffffff) == 0x2d) {
    FUN_1004e25e4(1);
  }
  uVar2 = 0;
  FUN_1004e2448();
  lVar3 = 1;
  if (((uVar2 >> 0x20 & 1) == 0) && (0xfffffff5 < (int)uVar2 - 0x3aU)) {
    lVar3 = 1;
    FUN_1004e2718(0);
    if (unaff_x21 != 0) {
      return;
    }
  }
  plVar1[2] = lVar3;
  return;
}

