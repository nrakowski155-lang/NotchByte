// rea decompile_all
// name: FUN_1004ed820
// address: 0x1004ed820
// body: available
// range: 0x1004ed820-0x1004ed8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1004ed820(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  MatchingPolicy MVar3;
  RepeatedTimePolicy RVar4;
  SearchDirection SVar5;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  long lVar6;
  ulong uVar7;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    MVar3 = Foundation::Calendar::MatchingPolicy::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,MVar3.value) + -8) + 0x10))
              (param_1,param_2,CONCAT71(extraout_var,MVar3.value));
    iVar2 = *(int *)(param_3 + 0x14);
    RVar4 = Foundation::Calendar::RepeatedTimePolicy::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var_00,RVar4.value) + -8) + 0x10))
              ((long)param_1 + (long)iVar2,(long)param_2 + (long)iVar2,
               CONCAT71(extraout_var_00,RVar4.value));
    iVar2 = *(int *)(param_3 + 0x18);
    SVar5 = Foundation::Calendar::SearchDirection::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var_01,SVar5.value) + -8) + 0x10))
              ((long)param_1 + (long)iVar2,(long)param_2 + (long)iVar2,
               CONCAT71(extraout_var_01,SVar5.value));
  }
  else {
    lVar6 = *param_2;
    *param_1 = lVar6;
    uVar7 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar6 + (uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

