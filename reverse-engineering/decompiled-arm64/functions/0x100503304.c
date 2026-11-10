// rea decompile_all
// name: FUN_100503304
// address: 0x100503304
// body: available
// range: 0x100503304-0x10050347b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100503304(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined *unaff_x20;
  long unaff_x21;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined1 auStack_78 [24];
  
  _swift_beginAccess(unaff_x20 + 0x10,auStack_78,0,0);
  uVar7 = *(undefined8 *)(unaff_x20 + 0x10);
  _swift_bridgeObjectRetain(uVar7);
  FUN_100503860(param_1,param_2,param_3,param_4,uVar7);
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (unaff_x21 == 0) {
    lVar6 = *(long *)(param_1 + 0x10);
    if (lVar6 == 0) {
      _swift_bridgeObjectRelease();
      unaff_x20 = PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      FUN_1004b227c(0,lVar6,0);
      puVar8 = (undefined8 *)(param_1 + 0x38);
      do {
        uVar7 = puVar8[-1];
        uVar2 = *puVar8;
        puVar5 = &DAT_10077b780;
        FUN_1001be828();
        _swift_allocObject();
        uVar9 = puVar8[-3];
        *(undefined8 *)(puVar5 + 0x18) = puVar8[-2];
        *(undefined8 *)(puVar5 + 0x10) = uVar9;
        *(undefined8 *)(puVar5 + 0x20) = uVar7;
        *(undefined8 *)(puVar5 + 0x28) = uVar2;
        uVar1 = *(ulong *)(puVar4 + 0x10);
        uVar3 = *(ulong *)(puVar4 + 0x18);
        _swift_unknownObjectRetain(uVar9);
        if (uVar3 >> 1 <= uVar1) {
          FUN_1004b227c(1 < uVar3,uVar1 + 1,1);
        }
        *(ulong *)(puVar4 + 0x10) = uVar1 + 1;
        *(undefined **)(puVar4 + uVar1 * 8 + 0x20) = puVar5;
        puVar8 = puVar8 + 4;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      _swift_bridgeObjectRelease(param_1);
      unaff_x20 = puVar4;
    }
  }
  return unaff_x20;
}

