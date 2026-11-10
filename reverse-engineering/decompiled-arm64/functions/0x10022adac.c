// rea decompile_all
// name: FUN_10022adac
// address: 0x10022adac
// body: available
// range: 0x10022adac-0x10022afc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022adac(undefined8 param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 *puVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long unaff_x20;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  long local_80;
  long local_78;
  ulong local_70;
  undefined8 local_68;
  
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  lVar7 = 0;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_80 = *(long *)(lVar7 + -8);
  uVar10 = *(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_88 = auStack_90 + -uVar10;
  lVar13 = (long)local_88 - uVar10;
  lVar8 = 0;
  FUN_10022a950(0,uVar1,uVar2);
  lVar11 = *(long *)(lVar8 + -8);
  lVar12 = lVar13 - (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_78 = param_3;
  FUN_10022aacc(lVar12,param_3);
  local_70 = param_2;
  FUN_1001c11b4(param_2,lVar12,uVar1,uVar2);
  (**(code **)(lVar11 + 8))(lVar12,lVar8);
  if ((param_2 & 1) == 0) {
    iVar3 = *(int *)(lVar8 + 0x24);
    Swift::Collection::_get_endIndex();
    uVar9 = uVar2;
    _swift_getAssociatedConformanceWitness
              (uVar2,uVar1,lVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    uVar10 = local_70;
    bVar6 = Swift::Comparable::<_infix(local_70 + (long)iVar3,lVar13,lVar7,uVar9);
    lVar8 = local_80;
    (**(code **)(local_80 + 8))(lVar13,lVar7);
    puVar4 = local_88;
    if (bVar6) {
      if (*(long *)(unaff_x20 + *(int *)(local_78 + 0x24)) == 1) {
        (**(code **)(lVar8 + 0x10))(local_88,uVar10 + (long)iVar3,lVar7);
      }
      else {
        Swift::Collection::_index();
      }
      Swift::Collection::_index();
      FUN_10022a8a8(local_68,puVar4,lVar13,uVar1,uVar2);
    }
    else {
      FUN_10022aacc(local_68,local_78);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x10022afc4);
  (*pcVar5)();
}

