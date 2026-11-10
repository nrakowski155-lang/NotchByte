// rea decompile_all
// name: FUN_100219c24
// address: 0x100219c24
// body: available
// range: 0x100219c24-0x100219d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100219c24(undefined8 param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  code *pcVar2;
  Optional OVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  long lVar10;
  String SVar11;
  undefined8 uStack_60;
  undefined4 auStack_58 [2];
  long lVar5;
  
  uVar9 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_4 + 8),uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,OVar3.value);
  lVar10 = *(long *)(lVar5 + -8);
  lVar1 = -(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar8 = &stack0xffffffffffffffb0 + lVar1;
  lVar6 = 0;
  FUN_10021a378(0,uVar9,param_4);
  (**(code **)(lVar10 + 0x10))(puVar8,param_2 + *(int *)(lVar6 + 0x24),lVar5);
  lVar6 = *(long *)(lVar4 + -8);
  puVar7 = puVar8;
  (**(code **)(lVar6 + 0x30))(puVar8,1,lVar4);
  if ((int)puVar7 != 1) {
    (**(code **)(lVar6 + 0x20))(param_1,puVar8,lVar4);
    return;
  }
  (**(code **)(lVar10 + 8))(puVar8,lVar5);
  *(undefined4 *)((long)auStack_58 + lVar1) = 0;
  *(undefined8 *)((long)&uStack_60 + lVar1) = 0x208;
  SVar11.bridgeObject = (void *)0x2;
  SVar11.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar11,(StaticString)0xd00000000000001e,0x80000001005a94e0,
             0x5a9480);
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100219d7c);
  (*pcVar2)();
}

