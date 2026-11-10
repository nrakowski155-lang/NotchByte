// rea decompile_all
// name: FUN_1004ed8e4
// address: 0x1004ed8e4
// body: available
// range: 0x1004ed8e4-0x1004ed963 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ed8e4(long param_1,long param_2)

{
  int iVar1;
  MatchingPolicy MVar2;
  RepeatedTimePolicy RVar3;
  SearchDirection SVar4;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  
  MVar2 = Foundation::Calendar::MatchingPolicy::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,MVar2.value) + -8) + 8))
            (param_1,CONCAT71(extraout_var,MVar2.value));
  iVar1 = *(int *)(param_2 + 0x14);
  RVar3 = Foundation::Calendar::RepeatedTimePolicy::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar3.value) + -8) + 8))
            (param_1 + iVar1,CONCAT71(extraout_var_00,RVar3.value));
  iVar1 = *(int *)(param_2 + 0x18);
  SVar4 = Foundation::Calendar::SearchDirection::typeMetadataAccessor();
                    /* WARNING: Could not recover jumptable at 0x0001004ed960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(CONCAT71(extraout_var_01,SVar4.value) + -8) + 8))
            (param_1 + iVar1,CONCAT71(extraout_var_01,SVar4.value));
  return;
}

