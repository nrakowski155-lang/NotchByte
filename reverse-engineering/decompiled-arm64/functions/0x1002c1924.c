// rea decompile_all
// name: FUN_1002c1924
// address: 0x1002c1924
// body: available
// range: 0x1002c1924-0x1002c1a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c1924(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = 0;
  uVar3 = 0;
  do {
    if (param_3 == 0) {
      FUN_10029e9f8(param_1,"\n",1);
      return;
    }
    if ((lVar2 - uVar3 / 0xf) + (uVar3 / 0xf) * 0x10 == 0) {
      uVar1 = param_1;
      FUN_10029eb00(param_1,"\n");
      if ((int)uVar1 < 1) {
        return;
      }
      uVar1 = param_1;
      FUN_10029ee6c(param_1,param_4 + 4,0x80);
      if ((int)uVar1 == 0) {
        return;
      }
    }
    uVar3 = uVar3 + 1;
    param_3 = param_3 + -1;
    uVar1 = param_1;
    FUN_1002a0bec(param_1,"%02x%s");
    lVar2 = lVar2 + -1;
    if ((int)uVar1 < 1) {
      return;
    }
  } while( true );
}

