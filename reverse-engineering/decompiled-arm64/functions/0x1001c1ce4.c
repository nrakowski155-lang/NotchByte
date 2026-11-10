// rea decompile_all
// name: FUN_1001c1ce4
// address: 0x1001c1ce4
// body: available
// range: 0x1001c1ce4-0x1001c1fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c1ce4(undefined8 param_1,__int64 param_2,code *param_3,undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  Optional OVar3;
  bool bVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  __int64 _Var7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  code *local_68;
  
  uVar10 = *(undefined8 *)(param_5 + 0x10);
  uVar1 = *(undefined8 *)(param_5 + 0x18);
  lVar5 = 0xff;
  local_80 = param_1;
  local_78 = param_4;
  local_68 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,uVar1,uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  local_a0 = CONCAT71(extraout_var,OVar3.value);
  local_b0 = *(long *)(local_a0 + -8);
  lVar13 = (long)&local_b0 - (*(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_70 = *(long *)(lVar5 + -8);
  uVar11 = *(long *)(local_70 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a8 = lVar13 - uVar11;
  local_90 = local_a8 - uVar11;
  lVar12 = local_90 - uVar11;
  lVar6 = 0;
  local_98 = lVar12;
  FUN_1001c11a8(0,uVar10,uVar1);
  lVar14 = *(long *)(lVar6 + -8);
  lVar12 = lVar12 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001c1458(lVar12,param_5);
  _Var7 = param_2;
  FUN_1001c11b4(param_2,lVar12,uVar10,uVar1);
  local_88 = lVar14;
  (**(code **)(lVar14 + 8))(lVar12,lVar6);
  uVar11 = (ulong)~(uint)_Var7 & 1;
  if (SBORROW8((long)local_68,uVar11)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1001c1f9c);
    (*pcVar2)();
  }
  if (!SBORROW8(0,(long)local_68 - uVar11)) {
    Swift::Collection::_index(param_2);
    lVar14 = local_70;
    lVar8 = lVar13;
    (**(code **)(local_70 + 0x30))(lVar13,1,lVar5);
    lVar12 = local_98;
    if ((int)lVar8 == 1) {
      (**(code **)(local_b0 + 8))(lVar13,local_a0);
      uVar10 = 1;
      uVar9 = local_80;
    }
    else {
      local_68 = *(code **)(lVar14 + 0x20);
      (*local_68)(local_98,lVar13,lVar5);
      lVar8 = local_90;
      Swift::Collection::_index(lVar12);
      lVar13 = local_a8;
      Swift::Collection::_get_startIndex();
      uVar9 = uVar1;
      _swift_getAssociatedConformanceWitness
                (uVar1,uVar10,lVar5,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      bVar4 = Swift::Comparable::>__infix(lVar8,lVar13,lVar5,uVar9);
      (**(code **)(lVar14 + 8))(lVar13,lVar5);
      if (!bVar4) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1001c1fa4);
        (*pcVar2)();
      }
      (*local_68)(lVar13,lVar12,lVar5);
      uVar9 = local_80;
      FUN_1001c1100(local_80,lVar8,lVar13,uVar10,uVar1);
      uVar10 = 0;
    }
    (**(code **)(local_88 + 0x38))(uVar9,uVar10,1,lVar6);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1001c1fa0);
  (*pcVar2)();
}

