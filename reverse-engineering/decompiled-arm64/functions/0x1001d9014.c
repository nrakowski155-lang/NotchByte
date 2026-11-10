// rea decompile_all
// name: FUN_1001d9014
// address: 0x1001d9014
// body: available
// range: 0x1001d9014-0x1001d90b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d9014(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  IndexingIterator IVar3;
  long lVar4;
  long unaff_x20;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + -8);
  (**(code **)(lVar5 + 0x10))(param_1);
  _swift_getWitnessTable(0x100626d88,param_2);
  IVar3 = Swift::IndexingIterator::typeMetadataAccessor();
  iVar1 = *(int *)(IVar3.unknown + 0x24);
  iVar2 = *(int *)(param_2 + 0x2c);
  lVar4 = 0;
  FUN_1001d8858(0,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),
                *(undefined8 *)(param_2 + 0x20));
  (**(code **)(*(long *)(lVar4 + -8) + 0x10))(param_1 + iVar1,unaff_x20 + iVar2,lVar4);
                    /* WARNING: Could not recover jumptable at 0x0001001d90b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar5 + 8))();
  return;
}

