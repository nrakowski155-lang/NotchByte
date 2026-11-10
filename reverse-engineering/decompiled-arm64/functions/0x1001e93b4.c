// rea decompile_all
// name: FUN_1001e93b4
// address: 0x1001e93b4
// body: available
// range: 0x1001e93b4-0x1001e95bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e93b4(undefined8 param_1,ulong param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  long local_68;
  
  uVar8 = *(undefined8 *)(param_3 + 0x10);
  lVar1 = 0;
  local_70 = param_1;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_78 = *(long *)(lVar1 + -8);
  uVar4 = *(long *)(local_78 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_90 = (long)&local_90 - uVar4;
  lVar5 = local_90 - uVar4;
  lVar2 = 0;
  local_80 = lVar5;
  local_68 = lVar1;
  FUN_1001e8de0(0,uVar8,param_4);
  local_88 = *(long *)(lVar2 + -8);
  lVar5 = lVar5 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar1 = 0;
  FUN_1001e95c0(0,uVar8,param_4);
  lVar7 = *(long *)(lVar1 + -8);
  lVar9 = lVar5 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001e9304(lVar9,param_3,param_4);
  uVar4 = param_2;
  FUN_1001e8b34(param_2,lVar9,uVar8,param_4);
  (**(code **)(lVar7 + 8))(lVar9,lVar1);
  if ((uVar4 & 1) == 0) {
    (**(code **)(local_88 + 0x10))(lVar5,param_2,lVar2);
    lVar3 = lVar5;
    _swift_getEnumCaseMultiPayload(lVar5,lVar2);
    lVar9 = local_68;
    lVar7 = local_78;
    lVar2 = local_80;
    (**(code **)(local_78 + 0x20))(local_80,lVar5,local_68);
    lVar1 = local_90;
    if ((int)lVar3 == 1) {
      FUN_1001e90a8(local_70,lVar2,uVar8,param_4);
      (**(code **)(lVar7 + 8))(lVar2,lVar9);
    }
    else {
      Swift::Collection::_index();
      pcVar6 = *(code **)(lVar7 + 8);
      (*pcVar6)(lVar2,lVar9);
      FUN_1001e90b0(local_70,lVar1,uVar8,param_4);
      (*pcVar6)(lVar1,lVar9);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x1001e95c0);
  (*pcVar6)();
}

