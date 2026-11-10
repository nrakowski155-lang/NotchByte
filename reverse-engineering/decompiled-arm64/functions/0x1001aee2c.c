// rea decompile_all
// name: FUN_1001aee2c
// address: 0x1001aee2c
// body: available
// range: 0x1001aee2c-0x1001aefff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001aee2c(void)

{
  __uint8 _Var1;
  undefined *puVar2;
  TaskPriority TVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long extraout_x8;
  TaskPriority unaff_x20;
  UnownedSerialExecutor UVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  long lStack_58;
  
  puVar2 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar8 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  TVar3 = Swift::TaskPriority::typeMetadataAccessor();
  lVar10 = *(long *)(TVar3.unknown + -8);
  (**(code **)(lVar10 + 0x38))(lVar8,1,1,TVar3.unknown);
  puVar2 = &DAT_1007171c0;
  _swift_allocObject(&DAT_1007171c0,0x28,7);
  *(long *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  *(undefined **)(puVar2 + 0x20) = unaff_x20.unknown;
  lVar9 = lVar8;
  (**(code **)(lVar10 + 0x30))(lVar8,1,TVar3.unknown);
  _swift_retain();
  if ((int)lVar9 == 1) {
    FUN_1001b43c4(lVar8);
    UVar6.unknown = (undefined *)0x0;
    lVar8 = 0;
    uVar7 = 0x1c00;
  }
  else {
    _Var1 = Swift::TaskPriority::get_rawValue(unaff_x20);
    (**(code **)(lVar10 + 8))(lVar8,TVar3.unknown);
    uVar7 = (ulong)_Var1 | 0x1c00;
    lVar9 = *(long *)(puVar2 + 0x10);
    if (lVar9 == 0) {
      UVar6.unknown = (undefined *)0x0;
      lVar8 = 0;
    }
    else {
      lVar8 = *(long *)(puVar2 + 0x18);
      _swift_getObjectType(lVar9);
      _swift_unknownObjectRetain(lVar9);
      UVar6 = Swift::Actor::get_unownedExecutor();
      _swift_unknownObjectRelease(lVar9);
    }
  }
  puVar4 = &DAT_1007171e8;
  _swift_allocObject(&DAT_1007171e8,0x20,7);
  *(undefined **)(puVar4 + 0x10) = &DAT_10076c0e8;
  *(undefined **)(puVar4 + 0x18) = puVar2;
  puVar2 = &DAT_10076c0c0;
  FUN_1000025c4(&DAT_10076c0c0);
  if (lVar8 == 0 && UVar6.unknown == (undefined *)0x0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    local_70 = 0;
    uStack_68 = 0;
    puVar5 = &local_70;
    local_60 = UVar6.unknown;
    lStack_58 = lVar8;
  }
  _swift_task_create(uVar7,puVar5,puVar2,&DAT_10076c0f0,puVar4);
  _swift_release();
  return;
}

