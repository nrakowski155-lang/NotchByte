// rea decompile_all
// name: FUN_100289dd4
// address: 0x100289dd4
// body: available
// range: 0x100289dd4-0x100289ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100289dd4(undefined4 *param_1,long param_2,long param_3,char param_4,undefined8 param_5,
                  undefined8 param_6,long param_7,long param_8,long param_9,undefined8 param_10)

{
  long lVar1;
  code *pcVar2;
  undefined4 uVar3;
  long lVar4;
  
  lVar1 = 0;
  if (param_2 != 0) {
    lVar1 = param_3 - param_2;
  }
  if (param_4 == '\0') {
    lVar4 = 0;
    if (param_8 != 0) {
      lVar4 = param_9 - param_8;
    }
    thunk_FUN_1002ee288(param_6,param_2,lVar1,param_8,lVar4,param_10);
    uVar3 = (undefined4)param_6;
  }
  else {
    if (param_4 == '\x01') {
      if (param_7 < -0x80000000) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100289ea4);
        (*pcVar2)();
      }
      if (0x7fffffff < param_7) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100289ea8);
        (*pcVar2)();
      }
      lVar4 = 0;
      if (param_8 != 0) {
        lVar4 = param_9 - param_8;
      }
    }
    else {
      lVar4 = 0;
      if (param_8 != 0) {
        lVar4 = param_9 - param_8;
      }
      param_7 = 0;
    }
    thunk_FUN_1002ee408(param_10,param_2,lVar1,param_5,param_5,param_7,param_8,lVar4);
    uVar3 = (undefined4)param_10;
  }
  *param_1 = uVar3;
  return;
}

