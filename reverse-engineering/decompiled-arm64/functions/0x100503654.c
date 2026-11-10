// rea decompile_all
// name: FUN_100503654
// address: 0x100503654
// body: available
// range: 0x100503654-0x1005036fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100503654(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  long *param_5)

{
  undefined *puVar1;
  long extraout_x8;
  long lVar2;
  long lVar3;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [24];
  
  puVar1 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  FUN_1004ba3c0(param_1,auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar3 = *param_2;
  lVar2 = *param_5;
  _swift_beginAccess(lVar3 + lVar2,auStack_48,0x21,0);
  FUN_1004fe260(auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),lVar3 + lVar2);
  _swift_endAccess(auStack_48);
  return;
}

