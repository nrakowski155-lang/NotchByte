// rea decompile_all
// name: FUN_1004a0e90
// address: 0x1004a0e90
// body: available
// range: 0x1004a0e90-0x1004a10c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a0e90(undefined8 param_1,undefined *param_2,undefined8 param_3,undefined8 param_4)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  long unaff_x20;
  ulong uVar9;
  undefined *local_68;
  
  _swift_weakInit(unaff_x20 + 0x10,0);
  _swift_unknownObjectWeakInit(unaff_x20 + 0x18,0);
  lVar3 = 0;
  FUN_1004a0b2c();
  _swift_allocObject();
  *(undefined8 *)(lVar3 + 0x10) = param_1;
  *(undefined8 *)(lVar3 + 0x18) = param_3;
  *(undefined8 *)(lVar3 + 0x20) = param_4;
  puVar4 = &DAT_100779dc8;
  FUN_1001be828(&DAT_100779dc8);
  _swift_initStaticObject();
  _swift_unknownObjectRetain(param_1);
  _swift_retain(param_4);
  puVar6 = param_2;
  FUN_10049f1f4();
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (puVar6 != (undefined *)0x0) {
    puVar8 = puVar6;
  }
  _swift_retain(lVar3);
  _swift_unknownObjectRetain(param_2);
  puVar6 = puVar8;
  _swift_isUniquelyReferencedNonObjC_nonNull_bridgeObject();
  if ((((int)puVar6 == 0) || ((long)puVar8 < 0)) ||
     (puVar6 = puVar8, ((ulong)puVar8 >> 0x3e & 1) != 0)) {
    if ((ulong)puVar8 >> 0x3e == 0) {
      lVar5 = *(long *)(((ulong)puVar8 & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)puVar8 & 0xffffffffffffff8);
      if ((long)puVar8 < 0) {
        _Var1.unknown = puVar8;
      }
      lVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    puVar6 = (undefined *)0x0;
    FUN_1004a0504(0,lVar5 + 1,1,puVar8,FUN_1004a0494,FUN_1004a06cc);
  }
  uVar9 = (ulong)puVar6 & 0xffffffffffffff8;
  uVar2 = *(ulong *)(uVar9 + 0x10);
  puVar8 = puVar6;
  if (*(ulong *)(uVar9 + 0x18) >> 1 <= uVar2) {
    puVar8 = (undefined *)(ulong)(1 < *(ulong *)(uVar9 + 0x18));
    FUN_1004a0504(puVar8,uVar2 + 1,1,puVar6,FUN_1004a0494,FUN_1004a06cc);
    uVar9 = (ulong)puVar8 & 0xffffffffffffff8;
  }
  _swift_initStaticObject(puVar4,&DAT_1007779f8);
  *(ulong *)(uVar9 + 0x10) = uVar2 + 1;
  *(long *)(uVar9 + uVar2 * 8 + 0x20) = lVar3;
  local_68 = puVar8;
  _swift_bridgeObjectRetain(puVar8);
  puVar6 = &DAT_100779dd0;
  FUN_1001be828(&DAT_100779dd0);
  ppuVar7 = &local_68;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC(ppuVar7,puVar6);
  _objc_setAssociatedObject(param_2,puVar4,ppuVar7,1);
  _swift_unknownObjectRelease(param_1);
  _swift_release(param_4);
  _swift_bridgeObjectRelease(puVar8);
  _swift_unknownObjectRelease(param_2);
  _swift_unknownObjectRelease(ppuVar7);
  _swift_weakAssign(unaff_x20 + 0x10,lVar3);
  _swift_release(lVar3);
  _swift_unknownObjectWeakAssign(unaff_x20 + 0x18,param_2);
  return;
}

