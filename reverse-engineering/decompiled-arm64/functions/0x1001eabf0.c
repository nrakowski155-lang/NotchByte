// rea decompile_all
// name: FUN_1001eabf0
// address: 0x1001eabf0
// body: available
// range: 0x1001eabf0-0x1001eadfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001eabf0(undefined8 param_1,ulong param_2,long param_3,long param_4)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 auStack_a0 [8];
  undefined1 *local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  long local_68;
  
  uVar6 = *(undefined8 *)(param_4 + 8);
  uVar9 = *(undefined8 *)(param_3 + 0x10);
  lVar2 = 0;
  local_90 = param_4;
  local_70 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar6,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_78 = *(long *)(lVar2 + -8);
  uVar4 = *(long *)(local_78 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_98 = auStack_a0 + -uVar4;
  lVar5 = (long)local_98 - uVar4;
  lVar3 = 0;
  local_80 = lVar5;
  local_68 = lVar2;
  FUN_1001e8de0(0,uVar9,uVar6);
  local_88 = *(long *)(lVar3 + -8);
  lVar5 = lVar5 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  FUN_1001e95c0(0,uVar9,uVar6);
  lVar8 = *(long *)(lVar2 + -8);
  lVar10 = lVar5 - (*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001e91a0(lVar10,param_3,uVar6);
  uVar4 = param_2;
  FUN_1001e8b34(param_2,lVar10,uVar9,uVar6);
  (**(code **)(lVar8 + 8))(lVar10,lVar2);
  if ((uVar4 & 1) == 0) {
    (**(code **)(local_88 + 0x10))(lVar5,param_2,lVar3);
    lVar10 = lVar5;
    _swift_getEnumCaseMultiPayload(lVar5,lVar3);
    lVar8 = local_68;
    lVar3 = local_78;
    lVar2 = local_80;
    (**(code **)(local_78 + 0x20))(local_80,lVar5,local_68);
    puVar1 = local_98;
    if ((int)lVar10 == 1) {
      Swift::BidirectionalCollection::_index();
      pcVar7 = *(code **)(lVar3 + 8);
      (*pcVar7)(lVar2,lVar8);
      FUN_1001e90a8(local_70,puVar1,uVar9,uVar6);
      (*pcVar7)(puVar1,lVar8);
    }
    else {
      FUN_1001e90b0(local_70,lVar2,uVar9,uVar6);
      (**(code **)(lVar3 + 8))(lVar2,lVar8);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar7 = (code *)SoftwareBreakpoint(1,0x1001eadfc);
  (*pcVar7)();
}

