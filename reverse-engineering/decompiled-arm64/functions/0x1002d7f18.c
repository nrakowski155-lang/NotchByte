// rea decompile_all
// name: FUN_1002d7f18
// address: 0x1002d7f18
// body: available
// range: 0x1002d7f18-0x1002d7fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002d7f18(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  FUN_1002c7d78();
  lVar1 = param_1;
  FUN_1002c7d78();
  lVar2 = lVar1;
  FUN_1002c7d78();
  lVar3 = lVar2;
  FUN_1002d7760();
  if ((((param_1 != 0) && (lVar1 != 0)) && (lVar2 != 0)) && (lVar3 != 0)) {
    FUN_1002c8294(param_1,&DAT_10063e4e8,0x20);
    lVar4 = lVar1;
    FUN_1002d2230(lVar1,param_1);
    if ((((int)lVar4 != 0) && (lVar4 = lVar2, FUN_1002c818c(lVar2,2), (int)lVar4 != 0)) &&
       (lVar4 = lVar3, FUN_1002d78d4(lVar3,param_1,lVar1,lVar2), (int)lVar4 != 0)) {
      return lVar3;
    }
  }
  FUN_1002c7db4(param_1);
  FUN_1002c7db4(lVar1);
  FUN_1002c7db4(lVar2);
  FUN_1002d779c(lVar3);
  return 0;
}

