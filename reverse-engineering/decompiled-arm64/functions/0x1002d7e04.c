// rea decompile_all
// name: FUN_1002d7e04
// address: 0x1002d7e04
// body: available
// range: 0x1002d7e04-0x1002d7ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002d7e04(undefined8 *param_1,undefined8 param_2,ulong *param_3,ulong param_4,undefined8 param_5
             ,ulong param_6)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  uint local_54;
  
  *param_3 = 0xffffffffffffffff;
  uVar2 = param_6;
  FUN_1002d7ff4();
  if (param_4 < uVar2) {
    uVar5 = 0;
  }
  else {
    iVar1 = (int)*param_1;
    FUN_1002c811c();
    lVar3 = (long)iVar1;
    FUN_1002fc430();
    if (((lVar3 == 0) || (lVar4 = lVar3, FUN_1002d7b14(lVar3,param_5,param_1), (int)lVar4 != iVar1))
       || (lVar4 = lVar3, FUN_1002d8404(lVar3,(long)iVar1,param_2,&local_54,param_6,0),
          (int)lVar4 == 0 || uVar2 != local_54)) {
      uVar5 = 0;
    }
    else {
      *param_3 = uVar2;
      uVar5 = 1;
    }
    FUN_1002fc508(lVar3);
  }
  return uVar5;
}

