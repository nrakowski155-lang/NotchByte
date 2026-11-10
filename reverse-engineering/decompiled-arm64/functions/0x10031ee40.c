// rea decompile_all
// name: FUN_10031ee40
// address: 0x10031ee40
// body: available
// range: 0x10031ee40-0x10031eecf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031ee40(undefined8 param_1,long param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  
  if (param_3 != 0) {
    return 1;
  }
  uVar1 = *(uint *)(param_2 + 0x30);
  if ((uVar1 >> 1 & 1) == 0) {
    if ((uVar1 >> 2 & 1) == 0) {
      return 0;
    }
  }
  else {
    if ((uVar1 >> 2 & 1) == 0) {
      return 0;
    }
    if (*(uint *)(param_2 + 0x34) == 0) {
      return 0;
    }
    if ((*(uint *)(param_2 + 0x34) & 0xffffff3f) != 0) {
      return 0;
    }
  }
  if (*(int *)(param_2 + 0x38) != 0x40) {
    return 0;
  }
  lVar2 = param_2;
  FUN_100321e80(param_2,0x7e,0xffffffff);
  if (-1 < (int)lVar2) {
    FUN_100321ea4(param_2,lVar2);
    FUN_100323ce0();
    if ((int)param_2 == 0) {
      return param_2;
    }
  }
  return 1;
}

