// rea decompile_all
// name: FUN_1002e41d4
// address: 0x1002e41d4
// body: available
// range: 0x1002e41d4-0x1002e4323 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1002e41d4(long *param_1,long param_2,long param_3)

{
  code *pcVar1;
  code *pcVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auStack_160 [72];
  undefined1 auStack_118 [72];
  undefined1 auStack_d0 [72];
  undefined1 auStack_88 [72];
  
  pcVar1 = *(code **)(*param_1 + 0x58);
  pcVar2 = *(code **)(*param_1 + 0x60);
  (*pcVar2)(param_1,auStack_160,param_3 + 0x90);
  (*pcVar1)(param_1,auStack_88,param_2,auStack_160);
  (*pcVar2)(param_1,auStack_118,param_2 + 0x90);
  (*pcVar1)(param_1,auStack_d0,param_3,auStack_118);
  FUN_1002dce78(param_1,auStack_88,auStack_88,auStack_d0);
  plVar3 = param_1;
  FUN_1002dce0c(param_1,auStack_88);
  (*pcVar1)(param_1,auStack_160,auStack_160,param_3 + 0x90);
  (*pcVar1)(param_1,auStack_88,param_2 + 0x48,auStack_160);
  (*pcVar1)(param_1,auStack_118,auStack_118,param_2 + 0x90);
  (*pcVar1)(param_1,auStack_d0,param_3 + 0x48,auStack_118);
  FUN_1002dce78(param_1,auStack_88,auStack_88,auStack_d0);
  plVar4 = param_1;
  FUN_1002dce0c(param_1,auStack_88);
  plVar5 = param_1;
  FUN_1002dce0c(param_1,param_2 + 0x90);
  FUN_1002dce0c(param_1,param_3 + 0x90);
  return ((uint)plVar5 & (((uint)plVar4 | (uint)plVar3) ^ 0xffffffff) & (uint)param_1 |
         ((uint)param_1 | (uint)plVar5) ^ 0xffffffff) & 1;
}

