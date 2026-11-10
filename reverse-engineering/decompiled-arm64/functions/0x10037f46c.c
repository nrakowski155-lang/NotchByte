// rea decompile_all
// name: FUN_10037f46c
// address: 0x10037f46c
// body: available
// range: 0x10037f46c-0x10037f54b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10037f46c(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  if (*param_1 == 0) {
    if (*param_2 != 0) {
      return 0;
    }
  }
  else {
    if (*param_2 == 0) {
      return 0;
    }
    uVar3 = param_1[1];
    FUN_10034e458(uVar3,param_1[2],param_1[3],param_2[1],param_2[2],param_2[3]);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  }
  uVar3 = param_1[4];
  lVar2 = param_2[4];
  if (uVar3 == 0) {
    if (lVar2 != 0) {
      return 0;
    }
  }
  else {
    if (lVar2 == 0) {
      return 0;
    }
    _swift_bridgeObjectRetain(lVar2);
    uVar1 = uVar3;
    _swift_bridgeObjectRetain();
    FUN_10035033c();
    _swift_bridgeObjectRelease(uVar3);
    _swift_bridgeObjectRelease(lVar2);
    if ((uVar1 & 1) == 0) {
      return 0;
    }
  }
  if (param_1[5] == 0) {
    if (param_2[5] == 0) {
      return 1;
    }
  }
  else if (param_2[5] != 0) {
    uVar3 = param_1[6];
    FUN_10034e458(uVar3,param_1[7],param_1[8],param_2[6],param_2[7],param_2[8]);
    if ((uVar3 & 1) != 0) {
      return 1;
    }
  }
  return 0;
}

