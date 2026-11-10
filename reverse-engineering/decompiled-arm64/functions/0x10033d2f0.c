// rea decompile_all
// name: FUN_10033d2f0
// address: 0x10033d2f0
// body: available
// range: 0x10033d2f0-0x10033d46b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033d2f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long extraout_x8;
  long unaff_x21;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auStack_d0 [16];
  undefined8 *local_c0;
  undefined8 local_b0;
  undefined1 auStack_a8 [104];
  
  puVar1 = (undefined8 *)0x0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(puVar1[-1] + 0x40));
  uVar3 = *param_2;
  FUN_10043af28();
  local_c0 = &local_b0;
  local_b0 = uVar3;
  FUN_10033af88(*puVar1,*(undefined1 *)(puVar1 + 1),0,param_1,FUN_10033e1a8,auStack_d0);
  puVar4 = (undefined8 *)param_2[1];
  puVar1 = puVar4;
  _swift_bridgeObjectRetain();
  FUN_10043af40();
  FUN_100374c84(*puVar1,*(undefined1 *)(puVar1 + 1),1,param_1,puVar4);
  _swift_bridgeObjectRelease(puVar4);
  if (unaff_x21 == 0) {
    lVar2 = 0;
    FUN_10033c9d8();
    FUN_10023d7e0((long)param_2 + (long)*(int *)(lVar2 + 0x18),
                  auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
    FUN_10034c088(auStack_a8,auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
    FUN_10034c5d0(*puVar1,*(undefined1 *)(puVar1 + 1),1,param_1,auStack_a8);
    FUN_100268060(auStack_a8);
    uVar3 = *(undefined8 *)((long)param_2 + (long)*(int *)(lVar2 + 0x1c));
    _swift_bridgeObjectRetain(uVar3);
    FUN_100356934();
    _swift_bridgeObjectRelease(uVar3);
  }
  return;
}

