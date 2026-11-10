// rea decompile_all
// name: FUN_1003b8028
// address: 0x1003b8028
// body: available
// range: 0x1003b8028-0x1003b81db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b8028(undefined8 param_1,undefined8 param_2,long param_3)

{
  __uint8 _Var1;
  undefined *puVar2;
  TaskPriority TVar3;
  TaskPriority TVar4;
  UnownedSerialExecutor UVar5;
  undefined *puVar6;
  long extraout_x8;
  undefined8 *unaff_x20;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined auStack_90 [8];
  undefined8 local_88;
  undefined8 *puStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  long lStack_58;
  
  puVar2 = &DAT_100775138;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar2 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_1,puVar2,&DAT_100775138);
  TVar3 = Swift::TaskPriority::typeMetadataAccessor();
  lVar9 = *(long *)(TVar3.unknown + -8);
  TVar4.unknown = puVar2;
  (**(code **)(lVar9 + 0x30))(puVar2,1,TVar3.unknown);
  if ((int)TVar4.unknown == 1) {
    FUN_10024dacc(puVar2,&DAT_100775138);
    uVar7 = 0x3100;
    lVar9 = *(long *)(param_3 + 0x10);
  }
  else {
    _Var1 = Swift::TaskPriority::get_rawValue(TVar4);
    (**(code **)(lVar9 + 8))(puVar2,TVar3.unknown);
    uVar7 = (ulong)_Var1 | 0x3100;
    lVar9 = *(long *)(param_3 + 0x10);
  }
  if (lVar9 == 0) {
    UVar5.unknown = (undefined *)0x0;
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(param_3 + 0x18);
    _swift_getObjectType(lVar9);
    _swift_unknownObjectRetain(lVar9);
    UVar5 = Swift::Actor::get_unownedExecutor();
    _swift_unknownObjectRelease(lVar9);
  }
  uVar10 = *unaff_x20;
  puVar2 = &DAT_100734920;
  _swift_allocObject(&DAT_100734920,0x20,7);
  *(undefined8 *)(puVar2 + 0x10) = param_2;
  *(long *)(puVar2 + 0x18) = param_3;
  puVar6 = &DAT_100775120;
  FUN_1001be828(&DAT_100775120);
  puStack_80 = (undefined8 *)0x0;
  if (lVar8 != 0 || UVar5.unknown != (undefined *)0x0) {
    local_70 = 0;
    uStack_68 = 0;
    puStack_80 = &local_70;
    local_60 = UVar5.unknown;
    lStack_58 = lVar8;
  }
  local_88 = 1;
  local_78 = uVar10;
  _swift_task_create(uVar7,&local_88,puVar6,&DAT_100775170,puVar2);
  _swift_release();
  return;
}

