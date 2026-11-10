// rea decompile_all
// name: FUN_10043e9b8
// address: 0x10043e9b8
// body: available
// range: 0x10043e9b8-0x10043ec07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043e9b8(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined1 *local_70;
  byte local_66;
  byte local_65;
  byte local_64;
  byte local_63;
  byte local_62;
  byte local_61;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar9 = *(undefined8 *)(*(long *)(param_3 + 8) + 8);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar9,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar5 = *(long *)(lVar2 + -8);
  uVar4 = *(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_70 = auStack_80 + -uVar4;
  lVar8 = (long)local_70 - uVar4;
  lVar7 = (lVar8 - uVar4) - uVar4;
  ___extension_in_Swift__Swift_Collection_subscript_getter_____Swift_UnboundedRange____>______>_A_SubSequence
            (lVar7,FUN_10027aadc,0,param_2,uVar9);
  _swift_getAssociatedConformanceWitness
            (uVar9,param_2,lVar2,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
            );
  (extension_Swift)::Swift::Collection::_get_first();
  if (((local_61 & 1) == 0) && ((local_62 == 0 || (local_62 == 0xff)))) {
    local_78 = param_1;
    lVar3 = Swift::Collection::get_count();
    while (((1 < lVar3 && ((extension_Swift)::Swift::Collection::_get_first(), (local_63 & 1) == 0))
           && (local_64 == local_62))) {
      pcVar10 = *(code **)(lVar5 + 0x10);
      (*pcVar10)(lVar8,lVar7,lVar2);
      (extension_Swift)::Swift::Collection::_dropFirst(1);
      (extension_Swift)::Swift::Collection::_get_first();
      pcVar6 = *(code **)(lVar5 + 8);
      (*pcVar6)(lVar8 - uVar4,lVar2);
      if ((local_65 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10043ec08);
        (*pcVar6)();
      }
      if ((char)(local_66 ^ local_62) < '\0') break;
      (*pcVar10)(local_70,lVar7,lVar2);
      (extension_Swift)::Swift::Collection::_dropFirst(1);
      (*pcVar6)(lVar7,lVar2);
      (**(code **)(lVar5 + 0x20))(lVar7,lVar8,lVar2);
      lVar3 = Swift::Collection::get_count();
    }
    pcVar6 = *(code **)(lVar5 + 0x20);
    param_1 = local_78;
  }
  else {
    pcVar6 = *(code **)(lVar5 + 0x20);
  }
  (*pcVar6)(param_1,lVar7,lVar2);
  return;
}

