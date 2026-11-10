// rea decompile_all
// name: FUN_1002a19c8
// address: 0x1002a19c8
// body: available
// range: 0x1002a19c8-0x1002a1a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a19c8(undefined8 param_1,char *param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  if ((int)param_3 < 1) {
    return 1;
  }
  lVar3 = 0;
  iVar1 = 0;
  if (param_3 % 0x13 != 0) {
    iVar1 = 0x13 - param_3 % 0x13;
  }
  uVar4 = (ulong)param_3;
  do {
    lVar3 = (long)*param_2 + lVar3 * 10 + -0x30;
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x13) {
      uVar2 = param_1;
      FUN_1002cfa80(param_1,10000000000000000000);
      if ((int)uVar2 == 0) {
        return uVar2;
      }
      uVar2 = param_1;
      FUN_1002c79ac(param_1,lVar3);
      iVar1 = 0;
      if ((int)uVar2 == 0) {
        return 0;
      }
      lVar3 = 0;
    }
    uVar4 = uVar4 - 1;
    param_2 = param_2 + 1;
    if (uVar4 == 0) {
      return 1;
    }
  } while( true );
}

