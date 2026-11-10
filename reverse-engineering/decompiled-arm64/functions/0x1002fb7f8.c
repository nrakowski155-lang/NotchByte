// rea decompile_all
// name: FUN_1002fb7f8
// address: 0x1002fb7f8
// body: available
// range: 0x1002fb7f8-0x1002fb8af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fb7f8(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_48;
  
  uVar1 = param_1;
  FUN_1002a2cec(param_1,&local_48,0x480);
  if ((int)uVar1 != 0) {
    lVar3 = param_2 + 0x1840;
    lVar4 = 3;
    lVar2 = local_48;
    do {
      FUN_1002fbdf0(lVar2,lVar3,0xc);
      lVar2 = lVar2 + 0x180;
      lVar3 = lVar3 + 0x200;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    uVar1 = param_1;
    FUN_1002fae60(param_1,param_2);
    if (((int)uVar1 != 0) &&
       (uVar1 = param_1, FUN_1002a2ca0(param_1,param_2 + 0x620,0x20), (int)uVar1 != 0)) {
      FUN_1002a2ca0(param_1,param_2 + 0x1e40,0x20);
    }
  }
  return;
}

