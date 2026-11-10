// rea decompile_all
// name: FUN_10020cb24
// address: 0x10020cb24
// body: available
// range: 0x10020cb24-0x10020cc0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020cb24(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar4 = 0;
  _swift_getTupleTypeMetadata2(0,lVar3,PTR___type_metadata_for_Swift_Int_100701880,0,0);
  lVar5 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  iVar1 = *(int *)(lVar4 + 0x30);
  (**(code **)(*(long *)(lVar4 + -8) + 0x10))
            (&stack0xffffffffffffffb0 + -(lVar5 + 0xfU & 0xfffffffffffffff0),param_2,lVar4);
  (**(code **)(*(long *)(lVar3 + -8) + 0x20))
            (param_1,&stack0xffffffffffffffb0 + -(lVar5 + 0xfU & 0xfffffffffffffff0),lVar3);
  lVar3 = *(long *)(param_2 + *(int *)(lVar4 + 0x30));
  if (!SCARRY8(lVar3,1)) {
    *(long *)(param_1 + iVar1) = lVar3 + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10020cc0c);
  (*pcVar2)();
}

