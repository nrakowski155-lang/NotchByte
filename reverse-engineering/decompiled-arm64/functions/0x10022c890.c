// rea decompile_all
// name: FUN_10022c890
// address: 0x10022c890
// body: available
// range: 0x10022c890-0x10022ca6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022c890(undefined8 param_1,ulong param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long unaff_x20;
  undefined8 uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_90 [8];
  long local_88;
  long lStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  long local_68;
  
  uVar4 = *(undefined8 *)(param_4 + 8);
  uVar5 = *(undefined8 *)(param_3 + 0x10);
  lVar1 = 0;
  local_78 = param_1;
  local_68 = param_4;
  _swift_getAssociatedTypeWitness
            (0,uVar4,uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_88 = *(long *)(lVar1 + -8);
  uVar3 = *(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_70 = auStack_90 + -uVar3;
  lVar8 = (long)local_70 - uVar3;
  lVar2 = 0;
  lStack_80 = lVar1;
  FUN_10022a950(0,uVar5,uVar4);
  lVar1 = *(long *)(lVar2 + -8);
  lVar9 = lVar8 - (*(long *)(lVar1 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_10022a95c(lVar9,param_3);
  uVar3 = param_2;
  FUN_1001c11b4(param_2,lVar9,uVar5,uVar4);
  pcVar7 = *(code **)(lVar1 + 8);
  (*pcVar7)(lVar9,lVar2);
  if ((uVar3 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10022ca68);
    (*pcVar7)();
  }
  FUN_10022aacc(lVar9,param_3);
  uVar3 = param_2;
  FUN_1001c11b4(param_2,lVar9,uVar5,uVar4);
  (*pcVar7)(lVar9,lVar2);
  if ((uVar3 & 1) == 0) {
    Swift::BidirectionalCollection::_index();
    puVar6 = local_70;
    Swift::BidirectionalCollection::_index();
  }
  else {
    if (SBORROW8(0,*(long *)(unaff_x20 + *(int *)(param_3 + 0x24)))) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10022ca6c);
      (*pcVar7)();
    }
    Swift::BidirectionalCollection::_index(param_2);
    puVar6 = local_70;
    (**(code **)(local_88 + 0x10))(local_70,param_2 + (long)*(int *)(lVar2 + 0x24),lStack_80);
  }
  FUN_10022a8a8(local_78,lVar8,puVar6,uVar5,uVar4);
  return;
}

