// rea decompile_all
// name: FUN_1004edc74
// address: 0x1004edc74
// body: available
// range: 0x1004edc74-0x1004edd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004edc74(long param_1,undefined8 param_2,int param_3,long param_4)

{
  int iVar1;
  MatchingPolicy MVar2;
  RepeatedTimePolicy RVar3;
  SearchDirection SVar4;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  code *UNRECOVERED_JUMPTABLE;
  long lVar6;
  long lVar5;
  
  MVar2 = Foundation::Calendar::MatchingPolicy::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,MVar2.value);
  if (*(int *)(*(long *)(lVar5 + -8) + 0x54) == param_3) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar5 + -8) + 0x38);
  }
  else {
    RVar3 = Foundation::Calendar::RepeatedTimePolicy::typeMetadataAccessor();
    lVar5 = CONCAT71(extraout_var_00,RVar3.value);
    lVar6 = *(long *)(lVar5 + -8);
    if (*(int *)(lVar6 + 0x54) == param_3) {
      iVar1 = *(int *)(param_4 + 0x14);
    }
    else {
      SVar4 = Foundation::Calendar::SearchDirection::typeMetadataAccessor();
      lVar5 = CONCAT71(extraout_var_01,SVar4.value);
      lVar6 = *(long *)(lVar5 + -8);
      iVar1 = *(int *)(param_4 + 0x18);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0x38);
    param_1 = param_1 + iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001004edd10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_2,lVar5);
  return;
}

