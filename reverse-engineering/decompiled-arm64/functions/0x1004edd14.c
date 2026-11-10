// rea decompile_all
// name: FUN_1004edd14
// address: 0x1004edd14
// body: available
// range: 0x1004edd14-0x1004eddb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004edd14(long param_1,ulong param_2)

{
  MatchingPolicy MVar1;
  RepeatedTimePolicy RVar2;
  SearchDirection SVar3;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long local_38;
  long local_30;
  long local_28;
  
  MVar1 = Foundation::Calendar::MatchingPolicy::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,MVar1.value);
  if (param_2 < 0x40) {
    local_38 = *(long *)(lVar4 + -8) + 0x40;
    RVar2 = Foundation::Calendar::RepeatedTimePolicy::typeMetadataAccessor();
    lVar4 = CONCAT71(extraout_var_00,RVar2.value);
    if (param_2 < 0x40) {
      local_30 = *(long *)(lVar4 + -8) + 0x40;
      SVar3 = Foundation::Calendar::SearchDirection::typeMetadataAccessor();
      lVar4 = CONCAT71(extraout_var_01,SVar3.value);
      if (param_2 < 0x40) {
        local_28 = *(long *)(lVar4 + -8) + 0x40;
        _swift_initStructMetadata(param_1,0x100,3,&local_38,param_1 + 0x10);
        lVar4 = 0;
        uVar5 = 0;
        goto LAB_1004edda4;
      }
    }
  }
  uVar5 = 0x3f;
LAB_1004edda4:
  auVar6._8_8_ = uVar5;
  auVar6._0_8_ = lVar4;
  return auVar6;
}

