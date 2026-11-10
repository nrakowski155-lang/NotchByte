// rea decompile_all
// name: FUN_10020d48c
// address: 0x10020d48c
// body: available
// range: 0x10020d48c-0x10020d597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020d48c(undefined8 param_1,long param_2,ulong param_3,long param_4,undefined8 param_5,
                  undefined8 param_6)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long local_60;
  long lStack_58;
  
  lVar4 = (long)&local_60 - (*(long *)(*(long *)(param_4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(*(long *)(param_4 + -8) + 0x10))(lVar4);
  if ((param_3 & 1) == 0) {
    lStack_58 = param_2 + 1;
    if (SCARRY8(param_2,1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10020d594);
      (*pcVar1)();
    }
    if (lStack_58 < param_2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10020d598);
      (*pcVar1)();
    }
    puVar2 = &DAT_10076cac0;
    local_60 = param_2;
    FUN_1001be828(&DAT_10076cac0);
    puVar3 = &DAT_10076dc10;
    FUN_1001d7668(&DAT_10076dc10,&DAT_10076cac0,
                  PTR_Swift__Swift__Range<undefined>_>Swift__RangeExpression_100701ad8);
    FUN_10020cda0(param_1,lVar4,&local_60,param_4,puVar2,param_5,puVar3,param_6);
  }
  else {
    FUN_10020ccb0(param_1,lVar4,param_4,param_5,param_6);
  }
  return;
}

