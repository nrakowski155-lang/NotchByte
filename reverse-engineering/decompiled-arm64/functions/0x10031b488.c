// rea decompile_all
// name: FUN_10031b488
// address: 0x10031b488
// body: available
// range: 0x10031b488-0x10031b5f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031b488(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  if (*param_2 != 0) {
    FUN_10031bae8(param_3,*param_2,param_4);
  }
  if (0 < (int)param_2[1]) {
    FUN_1002a0bec(param_3,"%*sOnly User Certificates\n");
  }
  if (0 < *(int *)((long)param_2 + 0xc)) {
    FUN_1002a0bec(param_3,"%*sOnly CA Certificates\n");
  }
  if (0 < (int)param_2[3]) {
    FUN_1002a0bec(param_3,"%*sIndirect CRL\n");
  }
  if (param_2[2] != 0) {
    FUN_10031bbb4(param_3,"Only Some Reasons",param_2[2],param_4);
  }
  if (0 < *(int *)((long)param_2 + 0x1c)) {
    FUN_1002a0bec(param_3,"%*sOnly Attribute Certificates\n");
  }
  if ((((*param_2 == 0) && ((int)param_2[1] < 1)) && (*(int *)((long)param_2 + 0xc) < 1)) &&
     ((((int)param_2[3] < 1 && (param_2[2] == 0)) && (*(int *)((long)param_2 + 0x1c) < 1)))) {
    FUN_1002a0bec(param_3,"%*s<EMPTY>\n");
  }
  return 1;
}

