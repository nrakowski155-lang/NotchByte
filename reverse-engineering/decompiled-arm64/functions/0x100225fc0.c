// rea decompile_all
// name: FUN_100225fc0
// address: 0x100225fc0
// body: available
// range: 0x100225fc0-0x100226347 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100225fc0(undefined8 param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  Optional OVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  long unaff_x20;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long local_b0;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  
  uVar1 = *(undefined8 *)(param_5 + 0x10);
  uVar2 = *(undefined8 *)(param_5 + 0x18);
  lVar5 = 0xff;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lStack_98 = CONCAT71(extraout_var,OVar4.value);
  local_a0 = *(long *)(lStack_98 + -8);
  uVar8 = *(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = (long)&local_b0 - uVar8;
  lVar13 = lVar12 - uVar8;
  local_80 = *(long *)(lVar5 + -8);
  uVar8 = *(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_b0 = lVar13 - uVar8;
  local_88 = local_b0 - uVar8;
  local_a8 = local_88 - uVar8;
  uVar8 = param_4;
  FUN_1001c1248(param_4,param_2,uVar1,uVar2);
  lVar7 = local_88;
  lVar9 = *(long *)(unaff_x20 + *(int *)(param_5 + 0x24));
  bVar3 = SUB168(SEXT816(param_3) * SEXT816(lVar9),8) != param_3 * lVar9 >> 0x3f;
  local_90 = param_5;
  if ((uVar8 & 1) == 0) {
    if (bVar3) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x100226348);
      (*pcVar10)();
    }
    Swift::Collection::_index(param_2);
    lVar9 = local_80;
    lVar13 = lVar12;
    (**(code **)(local_80 + 0x30))(lVar12,1,lVar5);
    lVar7 = local_b0;
    if ((int)lVar13 == 1) {
      (**(code **)(local_a0 + 8))(lVar12,lStack_98);
      lVar7 = local_90;
      FUN_1001d14fc(param_2,param_4,local_90);
      uVar11 = local_78;
      bVar3 = param_2 != param_3;
      if (!bVar3) {
        FUN_100225958(local_78,lVar7);
      }
    }
    else {
      pcVar10 = *(code **)(lVar9 + 0x20);
      (*pcVar10)(local_b0,lVar12,lVar5);
      lVar9 = local_88;
      (*pcVar10)(local_88,lVar7,lVar5);
      lVar7 = 0;
      _swift_getAssociatedTypeWitness
                (0,uVar2,uVar1,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
      uVar11 = local_78;
      (**(code **)(*(long *)(lVar7 + -8) + 0x20))(local_78,lVar9,lVar7);
      bVar3 = false;
    }
  }
  else {
    if (bVar3) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x100226344);
      (*pcVar10)();
    }
    Swift::Collection::_get_endIndex();
    Swift::Collection::_index(param_2);
    lVar12 = local_80;
    (**(code **)(local_80 + 8))(lVar7,lVar5);
    lVar6 = lVar13;
    (**(code **)(lVar12 + 0x30))(lVar13,1,lVar5);
    lVar9 = local_a8;
    if ((int)lVar6 == 1) {
      (**(code **)(local_a0 + 8))(lVar13,lStack_98);
      uVar11 = local_78;
      FUN_100225958(local_78,local_90);
      bVar3 = false;
    }
    else {
      pcVar10 = *(code **)(lVar12 + 0x20);
      (*pcVar10)(local_a8,lVar13,lVar5);
      (*pcVar10)(lVar7,lVar9,lVar5);
      lVar5 = 0;
      _swift_getAssociatedTypeWitness
                (0,uVar2,uVar1,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
      uVar11 = local_78;
      (**(code **)(*(long *)(lVar5 + -8) + 0x20))(local_78,lVar7,lVar5);
      bVar3 = false;
    }
  }
  lVar7 = 0;
  FUN_100225e7c(0,uVar1,uVar2);
  (**(code **)(*(long *)(lVar7 + -8) + 0x38))(uVar11,bVar3,1,lVar7);
  return;
}

