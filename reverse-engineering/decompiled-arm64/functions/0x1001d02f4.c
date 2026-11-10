// rea decompile_all
// name: FUN_1001d02f4
// address: 0x1001d02f4
// body: available
// range: 0x1001d02f4-0x1001d0513 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d02f4(long param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  Optional OVar1;
  long lVar2;
  undefined7 extraout_var;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  
  lVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lStack_88 = CONCAT71(extraout_var,OVar1.value);
  local_90 = *(long *)(lStack_88 + -8);
  lVar6 = (long)&local_90 - (*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = *(long *)(lVar2 + -8);
  uVar4 = *(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar5 = (lVar6 - uVar4) - uVar4;
  local_78 = lVar5 - uVar4;
  local_80 = *(long *)(param_4 + -8);
  (**(code **)(local_80 + 0x10))(param_1,param_2,param_4);
  lVar3 = 0;
  FUN_1001d2b74(0,param_4,param_5);
  *(undefined8 *)(param_1 + *(int *)(lVar3 + 0x24)) = param_3;
  local_70 = lVar3;
  lStack_68 = param_1;
  Swift::Collection::_get_startIndex();
  Swift::Collection::_get_endIndex();
  Swift::Collection::_index(lVar5);
  pcVar7 = *(code **)(lVar8 + 8);
  (*pcVar7)(lVar6 - uVar4,lVar2);
  (*pcVar7)(lVar5,lVar2);
  pcVar7 = *(code **)(lVar8 + 0x30);
  lVar5 = lVar6;
  (*pcVar7)(lVar6,1,lVar2);
  lVar3 = local_78;
  if ((int)lVar5 == 1) {
    Swift::Collection::_get_endIndex();
    (**(code **)(local_80 + 8))(param_2,param_4);
    lVar5 = lVar6;
    (*pcVar7)(lVar6,1,lVar2);
    if ((int)lVar5 != 1) {
      (**(code **)(local_90 + 8))(lVar6,lStack_88);
    }
  }
  else {
    (**(code **)(local_80 + 8))(param_2,param_4);
    lVar3 = local_78;
    (**(code **)(lVar8 + 0x20))(local_78,lVar6,lVar2);
  }
  (**(code **)(lVar8 + 0x20))(lStack_68 + *(int *)(local_70 + 0x28),lVar3,lVar2);
  return;
}

