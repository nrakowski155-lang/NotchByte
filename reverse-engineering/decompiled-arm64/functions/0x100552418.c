// rea decompile_all
// name: FUN_100552418
// address: 0x100552418
// body: available
// range: 0x100552418-0x100552567 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100552418(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  code *pcVar1;
  long lVar2;
  long extraout_x8;
  long lVar3;
  long lVar4;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  lVar3 = *(long *)(param_4 + -8);
  local_68 = param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  lVar4 = *(long *)(param_5 + 8);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness(0,*(undefined8 *)(lVar4 + 8));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar3 + 0x10))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100552560);
    (*pcVar1)();
  }
  lVar3 = (param_3 - param_2) + 1;
  if (!SCARRY8(param_3 - param_2,1)) {
    if (!SCARRY8(param_2,lVar3)) {
      (extension_Swift)::Swift::Collection::_prefix(param_2 + lVar3);
      _swift_getAssociatedConformanceWitness
                (lVar4,param_4,lVar2,
                 PTR___protocol_requirements_base_descriptor_for_Swift_BidirectionalCollection_100701220
                 ,
                 PTR___associated_conformance_descriptor_for_Swift_BidirectionalCollection_Swift_Collection_SubSequence__Swift_BidirectionalCollection_1007011f8
                );
      (extension_Swift)::Swift::BidirectionalCollection::_suffix(lVar3);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100552568);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100552564);
  (*pcVar1)();
}

