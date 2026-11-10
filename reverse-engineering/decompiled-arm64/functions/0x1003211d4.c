// rea decompile_all
// name: FUN_1003211d4
// address: 0x1003211d4
// body: available
// range: 0x1003211d4-0x1003212f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003211d4(undefined8 param_1,uint *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  
  uVar2 = 0;
  iVar3 = 0;
  uVar4 = (ulong)(*param_2 & ((int)*param_2 >> 0x1f ^ 0xffffffffU));
  do {
    if (uVar4 == 0) {
      FUN_10029e9f8(param_1,"\n",1);
      return (int)param_1 == 1;
    }
    if (iVar3 + (int)(uVar2 / 0x12) * 0x12 == 0) {
      uVar1 = param_1;
      FUN_10029e9f8(param_1,"\n",1);
      if ((int)uVar1 < 1) {
        return false;
      }
      uVar1 = param_1;
      FUN_10029ee6c(param_1,param_3,param_3);
      if ((int)uVar1 < 1) {
        return false;
      }
    }
    uVar1 = param_1;
    FUN_1002a0bec(param_1,"%02x%s");
    uVar4 = uVar4 - 1;
    iVar3 = iVar3 + -1;
    uVar2 = (ulong)((int)uVar2 + 1);
    if ((int)uVar1 < 1) {
      return false;
    }
  } while( true );
}

