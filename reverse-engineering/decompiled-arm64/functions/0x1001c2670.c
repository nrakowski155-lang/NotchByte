// rea decompile_all
// name: FUN_1001c2670
// address: 0x1001c2670
// body: available
// range: 0x1001c2670-0x1001c2843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c2670(undefined8 param_1,ulong param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  undefined1 auStack_90 [8];
  long local_88;
  ulong local_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  
  uVar5 = *(undefined8 *)(param_4 + 8);
  uVar6 = *(undefined8 *)(param_3 + 0x10);
  lVar1 = 0;
  local_70 = param_4;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar5,uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_88 = *(long *)(lVar1 + -8);
  uVar4 = *(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar7 = auStack_90 + -uVar4;
  lVar8 = (long)puVar7 - uVar4;
  lVar2 = 0;
  local_78 = lVar1;
  FUN_1001c11a8(0,uVar6,uVar5);
  lVar9 = *(long *)(lVar2 + -8);
  lVar1 = lVar8 - (*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001c1300(lVar1,param_3);
  local_80 = param_2;
  FUN_1001c11b4(param_2,lVar1,uVar6,uVar5);
  pcVar10 = *(code **)(lVar9 + 8);
  (*pcVar10)(lVar1,lVar2);
  if ((param_2 & 1) == 0) {
    FUN_1001c1458(lVar1,param_3);
    uVar4 = local_80;
    uVar3 = local_80;
    FUN_1001c11b4(local_80,lVar1,uVar6,uVar5);
    (*pcVar10)(lVar1,lVar2);
    if ((uVar3 & 1) == 0) {
      (**(code **)(local_88 + 0x10))(lVar8,uVar4,local_78);
    }
    else {
      Swift::Collection::_get_endIndex();
      Swift::BidirectionalCollection::_index();
      (**(code **)(local_88 + 8))(puVar7,local_78);
    }
    Swift::BidirectionalCollection::_index();
    FUN_1001c1100(local_68,puVar7,lVar8,uVar6,uVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1001c2844);
  (*pcVar10)();
}

