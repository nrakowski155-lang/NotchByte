// rea decompile_all
// name: FUN_1001cacd0
// address: 0x1001cacd0
// body: available
// range: 0x1001cacd0-0x1001caebb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001cae20 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cacd0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,
                  undefined8 param_9)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  long lStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar5 = 0;
  local_70 = param_3;
  local_68 = param_5;
  _swift_getAssociatedTypeWitness
            (0,param_9,param_7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_80 = *(long *)(lVar5 + -8);
  uVar6 = *(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar8 = auStack_90 + -uVar6;
  local_88 = (long)puVar8 - uVar6;
  lVar7 = *(long *)(param_7 + -8);
  lStack_78 = lVar5;
  (**(code **)(lVar7 + 0x10))(param_1,param_2,param_7);
  lVar5 = 0;
  FUN_1001caebc(0,param_7,param_8,param_9);
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar5 + 0x2c));
  *puVar1 = local_70;
  puVar1[1] = param_4;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar5 + 0x30));
  *puVar1 = local_68;
  puVar1[1] = param_6;
  iVar2 = *(int *)(lVar5 + 0x34);
  _swift_retain(param_4);
  _swift_retain(param_6);
  local_68 = (long)iVar2;
  Swift::Collection::_get_startIndex();
  bVar4 = Swift::Collection::get_isEmpty();
  if (bVar4) {
    (**(code **)(lVar7 + 8))(param_2,param_7);
    _swift_release(param_4);
    _swift_release(param_6);
    return;
  }
  Swift::Collection::_get_startIndex();
  lVar3 = local_88;
  FUN_1001caec8(local_88,puVar8,lVar5);
  _swift_release(param_4);
  _swift_release(param_6);
  (**(code **)(lVar7 + 8))(param_2,param_7);
  lVar7 = lStack_78;
  lVar5 = local_80;
  (**(code **)(local_80 + 8))(puVar8,lStack_78);
  (**(code **)(lVar5 + 0x28))(param_1 + local_68,lVar3,lVar7);
  return;
}

