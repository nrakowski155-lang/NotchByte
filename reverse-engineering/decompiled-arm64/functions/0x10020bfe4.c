// rea decompile_all
// name: FUN_10020bfe4
// address: 0x10020bfe4
// body: available
// range: 0x10020bfe4-0x10020c16b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020bfe4(long param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Indices_100701018);
  puVar9 = &stack0xffffffffffffffb0 +
           -(*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = *(long *)(param_2 + -8);
  lVar10 = (long)puVar9 - (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  FUN_10020b5d8(0,param_2,param_3);
  plVar1 = (long *)(param_1 + *(int *)(lVar7 + 0x28));
  lVar2 = *plVar1;
  lVar3 = plVar1[1];
  if (lVar2 == lVar3) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10020c164);
    (*pcVar5)();
  }
  if (lVar2 <= lVar3) {
    if (lVar2 < lVar3) {
      *plVar1 = lVar2 + 1;
      (**(code **)(lVar11 + 0x10))(lVar10,param_1,param_2);
      Swift::Collection::_get_indices();
      (**(code **)(lVar11 + 8))(lVar10,param_2);
      puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
      uVar8 = 0;
      _swift_getAssociatedTypeWitness
                (0,param_3,param_2,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
      _swift_getAssociatedConformanceWitness
                (param_3,param_2,lVar6,puVar4,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Indices__Swift_Collection_1007019a0
                );
      Swift::Array<undefined>::_init(puVar9,uVar8,lVar6,*(undefined8 *)(param_3 + 8));
      uVar8 = *(undefined8 *)(param_1 + *(int *)(lVar7 + 0x2c));
      *(undefined1 **)(param_1 + *(int *)(lVar7 + 0x2c)) = puVar9;
      _swift_bridgeObjectRelease(uVar8);
      return;
    }
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10020c16c);
    (*pcVar5)();
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x10020c168);
  (*pcVar5)();
}

