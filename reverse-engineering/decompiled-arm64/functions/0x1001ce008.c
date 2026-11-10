// rea decompile_all
// name: FUN_1001ce008
// address: 0x1001ce008
// body: available
// range: 0x1001ce008-0x1001ce137 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ce008(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  code *pcVar4;
  long lVar5;
  undefined8 uVar6;
  Range RVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long alStack_70 [2];
  
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  lVar5 = 0;
  alStack_70[1] = param_1;
  FUN_1001d2ab4(0,uVar1,uVar2);
  lVar10 = *(long *)(lVar5 + -8);
  lVar9 = (long)alStack_70 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001cd758(lVar9,param_3);
  lVar11 = *(long *)(param_2 + *(int *)(lVar5 + 0x24));
  lVar8 = *(long *)(lVar9 + *(int *)(lVar5 + 0x24));
  (**(code **)(lVar10 + 8))(lVar9,lVar5);
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  if (lVar11 == lVar8) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce134);
    (*pcVar4)();
  }
  uVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  _swift_getAssociatedConformanceWitness
            (uVar2,uVar1,uVar6,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  RVar7 = Swift::Range::typeMetadataAccessor();
  lVar5 = *(long *)(param_2 + *(int *)(lVar5 + 0x24));
  if (!SCARRY8(lVar5,1)) {
    FUN_1001cd4e4(alStack_70[1],param_2 + *(int *)(RVar7.unknown + 0x24),lVar5 + 1,param_3);
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x1001ce138);
  (*pcVar4)();
}

