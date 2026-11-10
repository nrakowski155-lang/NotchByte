// rea decompile_all
// name: FUN_1001c1604
// address: 0x1001c1604
// body: available
// range: 0x1001c1604-0x1001c17f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c1604(undefined8 param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  ulong local_70;
  
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar2 = *(long *)(param_3 + 0x18);
  lVar5 = 0;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0,lVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_88 = *(long *)(lVar5 + -8);
  uVar7 = *(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar11 = (long)&local_90 - uVar7;
  lVar8 = lVar11 - uVar7;
  lVar6 = 0;
  local_80 = lVar8;
  FUN_1001c11a8(0,uVar1,lVar2);
  lVar9 = *(long *)(lVar6 + -8);
  lVar8 = lVar8 - (*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_90 = param_3;
  FUN_1001c1458(lVar8,param_3);
  local_70 = param_2;
  FUN_1001c11b4(param_2,lVar8,uVar1,lVar2);
  (**(code **)(lVar9 + 8))(lVar8,lVar6);
  lVar8 = local_80;
  if ((param_2 & 1) == 0) {
    iVar3 = *(int *)(lVar6 + 0x24);
    Swift::Collection::_index();
    Swift::Collection::_get_endIndex();
    lVar6 = lVar2;
    _swift_getAssociatedConformanceWitness
              (lVar2,uVar1,lVar5,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar4 = Swift::Equatable::___infix(lVar8,lVar11,lVar5,*(undefined8 *)(lVar6 + 8));
    lVar6 = local_88;
    pcVar10 = *(code **)(local_88 + 8);
    (*pcVar10)(lVar11,lVar5);
    if (bVar4) {
      FUN_1001c1458(local_78,local_90);
      (*pcVar10)(lVar8,lVar5);
    }
    else {
      (**(code **)(lVar6 + 0x10))(lVar11,local_70 + (long)iVar3,lVar5);
      FUN_1001c1100(local_78,lVar11,lVar8,uVar1,lVar2);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1001c17f4);
  (*pcVar10)();
}

