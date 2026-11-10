// rea decompile_all
// name: FUN_100349c04
// address: 0x100349c04
// body: available
// range: 0x100349c04-0x100349d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100349c04(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long extraout_x8;
  long unaff_x21;
  undefined8 uVar4;
  undefined8 *local_c0;
  undefined1 auStack_b8 [104];
  
  lVar2 = 0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar3 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_c0 = puVar3;
  FUN_10043af40();
  uVar4 = *puVar3;
  uVar1 = *(undefined1 *)(puVar3 + 1);
  FUN_100009368();
  FUN_10034c088(auStack_b8,auStack_b8 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  FUN_10034c5d0(uVar4,uVar1,1,&local_c0,auStack_b8);
  FUN_100268060(auStack_b8);
  if (unaff_x21 == 0) {
    _swift_bridgeObjectRetain(param_2);
  }
  else {
    _swift_bridgeObjectRelease(local_c0);
  }
  return param_1;
}

