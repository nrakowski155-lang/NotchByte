// rea decompile_all
// name: FUN_1002e405c
// address: 0x1002e405c
// body: available
// range: 0x1002e405c-0x1002e41d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1002e405c(long *param_1,long param_2)

{
  code *pcVar1;
  code *pcVar2;
  long *plVar3;
  undefined1 auStack_160 [72];
  undefined1 auStack_118 [72];
  undefined1 auStack_d0 [72];
  undefined1 auStack_88 [72];
  
  pcVar1 = *(code **)(*param_1 + 0x58);
  pcVar2 = *(code **)(*param_1 + 0x60);
  (*pcVar2)(param_1,auStack_88,param_2);
  (*pcVar2)(param_1,auStack_d0,param_2 + 0x90);
  (*pcVar2)(param_1,auStack_118,auStack_d0);
  (*pcVar1)(param_1,auStack_160,auStack_118,auStack_d0);
  if ((int)param_1[0x42] == 0) {
    (*pcVar1)(param_1,auStack_d0,auStack_118,param_1 + 0x2d);
    FUN_1002dce40(param_1,auStack_88,auStack_88,auStack_d0);
  }
  else {
    FUN_1002dce40(param_1,auStack_d0,auStack_118,auStack_118);
    FUN_1002dce40(param_1,auStack_d0,auStack_d0,auStack_118);
    FUN_1002dce78(param_1,auStack_88,auStack_88,auStack_d0);
  }
  (*pcVar1)(param_1,auStack_88,auStack_88,param_2);
  (*pcVar1)(param_1,auStack_d0,param_1 + 0x36,auStack_160);
  FUN_1002dce40(param_1,auStack_88,auStack_88,auStack_d0);
  (*pcVar2)(param_1,auStack_d0,param_2 + 0x48);
  FUN_1002dce78(param_1,auStack_d0,auStack_d0,auStack_88);
  plVar3 = param_1;
  FUN_1002dce0c(param_1,auStack_d0);
  FUN_1002dce0c(param_1,param_2 + 0x90);
  return ((uint)param_1 & (uint)plVar3 ^ 0xffffffff) & 1;
}

