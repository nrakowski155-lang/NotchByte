// rea decompile_all
// name: FUN_1002ee544
// address: 0x1002ee544
// body: available
// range: 0x1002ee544-0x1002ee623 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002ee544(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,long param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar4 = param_3;
  FUN_1002c83f4();
  if (((int)uVar4 != 0) || (FUN_1002c8b04(param_3,param_4), -1 < (int)param_3)) {
    *param_1 = 0;
    return 1;
  }
  FUN_1002c8ec8(param_6);
  lVar2 = param_6;
  FUN_1002c8f6c();
  if ((lVar2 != 0) && (lVar3 = lVar2, FUN_1002cf89c(), (int)lVar3 != 0)) {
    iVar1 = 0;
    FUN_1002c970c(0,lVar2,lVar2,param_4,param_5,param_6);
    if (iVar1 != 0) {
      FUN_1002c8c48();
      *param_1 = (int)lVar2;
      uVar4 = 1;
      goto LAB_1002ee618;
    }
  }
  uVar4 = 0;
LAB_1002ee618:
  FUN_1002c9060(param_6);
  return uVar4;
}

