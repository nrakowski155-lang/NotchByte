// rea decompile_all
// name: FUN_1001b33bc
// address: 0x1001b33bc
// body: available
// range: 0x1001b33bc-0x1001b3553 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b33bc(undefined8 param_1,undefined8 param_2,long param_3)

{
  __uint8 _Var1;
  undefined *puVar2;
  TaskPriority TVar3;
  TaskPriority TVar4;
  UnownedSerialExecutor UVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  long extraout_x8;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  long lStack_58;
  
  puVar2 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar2 = (undefined *)((long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_100009848(param_1,puVar2,&DAT_10075f140);
  TVar3 = Swift::TaskPriority::typeMetadataAccessor();
  lVar10 = *(long *)(TVar3.unknown + -8);
  TVar4.unknown = puVar2;
  (**(code **)(lVar10 + 0x30))(puVar2,1,TVar3.unknown);
  if ((int)TVar4.unknown == 1) {
    FUN_1001b43c4(puVar2);
    uVar8 = 0x1000;
    lVar10 = *(long *)(param_3 + 0x10);
  }
  else {
    _Var1 = Swift::TaskPriority::get_rawValue(TVar4);
    (**(code **)(lVar10 + 8))(puVar2,TVar3.unknown);
    uVar8 = (ulong)_Var1 | 0x1000;
    lVar10 = *(long *)(param_3 + 0x10);
  }
  if (lVar10 == 0) {
    UVar5.unknown = (undefined *)0x0;
    lVar9 = 0;
  }
  else {
    lVar9 = *(long *)(param_3 + 0x18);
    _swift_getObjectType(lVar10);
    _swift_unknownObjectRetain(lVar10);
    UVar5 = Swift::Actor::get_unownedExecutor();
    _swift_unknownObjectRelease(lVar10);
  }
  puVar2 = &DAT_100716db0;
  _swift_allocObject(&DAT_100716db0,0x20,7);
  *(undefined8 *)(puVar2 + 0x10) = param_2;
  *(long *)(puVar2 + 0x18) = param_3;
  puVar6 = &DAT_10076bfd0;
  FUN_1000025c4(&DAT_10076bfd0);
  if (lVar9 == 0 && UVar5.unknown == (undefined *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    local_70 = 0;
    uStack_68 = 0;
    puVar7 = &local_70;
    local_60 = UVar5.unknown;
    lStack_58 = lVar9;
  }
  _swift_task_create(uVar8,puVar7,puVar6,&DAT_10076bfe0,puVar2);
  return;
}

