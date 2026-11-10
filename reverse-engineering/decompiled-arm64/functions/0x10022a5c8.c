// rea decompile_all
// name: FUN_10022a5c8
// address: 0x10022a5c8
// body: available
// range: 0x10022a5c8-0x10022a77f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022a5c8(long param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5)

{
  Optional OVar1;
  long lVar2;
  undefined7 extraout_var;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = *(long *)(lVar2 + -8);
  uVar4 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar6 = (long)(auStack_90 + -uVar4) - uVar4;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lStack_68 = CONCAT71(extraout_var,OVar1.value);
  local_70 = *(long *)(lStack_68 + -8);
  local_78 = lVar6 - (*(long *)(local_70 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_10022a780(0,param_4,param_5);
  local_80 = (long)*(int *)(lVar3 + 0x28);
  (**(code **)(lVar7 + 0x38))(param_1 + local_80,1,1,lVar2);
  if (0 < param_3) {
    lVar8 = *(long *)(param_4 + -8);
    local_88 = lVar7;
    (**(code **)(lVar8 + 0x10))(param_1,param_2,param_4);
    *(long *)(param_1 + *(int *)(lVar3 + 0x24)) = param_3;
    Swift::Collection::_get_startIndex();
    Swift::Collection::_get_endIndex();
    lVar3 = local_78;
    Swift::Collection::_index(lVar6);
    (**(code **)(lVar8 + 8))(param_2,param_4);
    pcVar5 = *(code **)(local_88 + 8);
    (*pcVar5)(auStack_90 + -uVar4,lVar2);
    (*pcVar5)(lVar6,lVar2);
    (**(code **)(local_70 + 0x28))(param_1 + local_80,lVar3,lStack_68);
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x10022a780);
  (*pcVar5)();
}

