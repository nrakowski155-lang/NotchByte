// rea decompile_all
// name: FUN_1004991cc
// address: 0x1004991cc
// body: available
// range: 0x1004991cc-0x100499317 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004991cc(undefined *param_1,undefined8 param_2,long param_3)

{
  __uint8 _Var1;
  TaskPriority TVar2;
  TaskPriority TVar3;
  UnownedSerialExecutor UVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  long lStack_58;
  
  puVar6 = &local_70;
  TVar2 = Swift::TaskPriority::typeMetadataAccessor();
  lVar9 = *(long *)(TVar2.unknown + -8);
  TVar3.unknown = param_1;
  (**(code **)(lVar9 + 0x30))(param_1,1,TVar2.unknown);
  if ((int)TVar3.unknown == 1) {
    FUN_10024dacc(param_1,&DAT_100778de8);
    uVar7 = 0x1c00;
    lVar9 = *(long *)(param_3 + 0x10);
  }
  else {
    _Var1 = Swift::TaskPriority::get_rawValue(TVar3);
    (**(code **)(lVar9 + 8))(param_1,TVar2.unknown);
    uVar7 = (ulong)_Var1 | 0x1c00;
    lVar9 = *(long *)(param_3 + 0x10);
  }
  if (lVar9 == 0) {
    UVar4.unknown = (undefined *)0x0;
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(param_3 + 0x18);
    _swift_getObjectType(lVar9);
    _swift_unknownObjectRetain(lVar9);
    UVar4 = Swift::Actor::get_unownedExecutor();
    _swift_unknownObjectRelease(lVar9);
  }
  puVar5 = &DAT_10073d3c0;
  _swift_allocObject(&DAT_10073d3c0,0x20,7);
  *(undefined8 *)(puVar5 + 0x10) = param_2;
  *(long *)(puVar5 + 0x18) = param_3;
  if (lVar8 == 0 && UVar4.unknown == (undefined *)0x0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    local_70 = 0;
    uStack_68 = 0;
    local_60 = UVar4.unknown;
    lStack_58 = lVar8;
  }
  _swift_task_create(uVar7,puVar6,PTR___type_metadata_for____1007028d0 + 8,&DAT_1007797f8,puVar5);
  return;
}

