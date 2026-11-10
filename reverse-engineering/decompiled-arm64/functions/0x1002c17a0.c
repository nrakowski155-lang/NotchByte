// rea decompile_all
// name: FUN_1002c17a0
// address: 0x1002c17a0
// body: available
// range: 0x1002c17a0-0x1002c1923 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002c17a0(ulong param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 local_48 [8];
  
  if (param_3 == 0) {
    return 1;
  }
  uVar3 = param_1;
  FUN_10029ee6c(param_1,param_4,0x80);
  if ((int)uVar3 == 0) {
LAB_1002c18e0:
    uVar3 = 0;
  }
  else {
    uVar3 = param_3;
    FUN_1002c8c40();
    if ((int)uVar3 == 0) {
      uVar3 = param_3;
      FUN_1002c89b8(param_3,local_48);
      FUN_1002c83f4();
      if ((int)uVar3 == 0) {
        uVar3 = param_1;
        FUN_1002a0bec(param_1,"%s%s");
        if (0 < (int)uVar3) {
          uVar1 = param_3;
          FUN_1002c811c();
          uVar3 = uVar1 & 0xffffffff;
          pcVar2 = (char *)(uVar3 + 1);
          FUN_1002fc430();
          if (pcVar2 != (char *)0x0) {
            pcVar4 = pcVar2 + 1;
            *pcVar2 = '\0';
            FUN_1002c8840(param_3,pcVar4);
            if (((int)uVar1 != 0) && (*pcVar4 < '\0')) {
              uVar3 = uVar3 + 1;
              pcVar4 = pcVar2;
            }
            FUN_1002c1924(param_1,pcVar4,uVar3,param_4);
            FUN_1002fc508(pcVar2);
            return param_1;
          }
        }
        goto LAB_1002c18e0;
      }
      pcVar2 = "%s %s%llu (%s0x%llx)\n";
    }
    else {
      pcVar2 = "%s 0\n";
    }
    FUN_1002a0bec(param_1,pcVar2);
    uVar3 = (ulong)(0 < (int)param_1);
  }
  return uVar3;
}

