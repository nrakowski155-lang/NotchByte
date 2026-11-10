// rea decompile_all
// name: FUN_1001abc9c
// address: 0x1001abc9c
// body: available
// range: 0x1001abc9c-0x1001abdef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001abc9c(undefined *param_1,undefined8 param_2,long param_3,long param_4,
                  undefined8 param_5,undefined8 param_6)

{
  __uint8 _Var1;
  TaskPriority TVar2;
  TaskPriority TVar3;
  UnownedSerialExecutor UVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *local_70;
  long lStack_68;
  
  puVar5 = &local_80;
  TVar2 = Swift::TaskPriority::typeMetadataAccessor();
  lVar8 = *(long *)(TVar2.unknown + -8);
  TVar3.unknown = param_1;
  (**(code **)(lVar8 + 0x30))(param_1,1,TVar2.unknown);
  if ((int)TVar3.unknown == 1) {
    FUN_1001b43c4(param_1);
    uVar6 = 0x1c00;
    lVar8 = *(long *)(param_3 + 0x10);
  }
  else {
    _Var1 = Swift::TaskPriority::get_rawValue(TVar3);
    (**(code **)(lVar8 + 8))(param_1,TVar2.unknown);
    uVar6 = (ulong)_Var1 | 0x1c00;
    lVar8 = *(long *)(param_3 + 0x10);
  }
  if (lVar8 == 0) {
    UVar4.unknown = (undefined *)0x0;
    lVar7 = 0;
  }
  else {
    lVar7 = *(long *)(param_3 + 0x18);
    _swift_getObjectType(lVar8);
    _swift_unknownObjectRetain(lVar8);
    UVar4 = Swift::Actor::get_unownedExecutor();
    _swift_unknownObjectRelease(lVar8);
  }
  _swift_allocObject(param_4,0x20,7);
  *(undefined8 *)(param_4 + 0x10) = param_2;
  *(long *)(param_4 + 0x18) = param_3;
  FUN_1000025c4(param_5);
  if (lVar7 == 0 && UVar4.unknown == (undefined *)0x0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = UVar4.unknown;
    lStack_68 = lVar7;
  }
  _swift_task_create(uVar6,puVar5,param_5,param_6,param_4);
  return;
}

