// rea decompile_all
// name: FUN_1003d888c
// address: 0x1003d888c
// body: available
// range: 0x1003d888c-0x1003d89f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003d888c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (*(long *)(param_2 + 0x10) == 0) {
LAB_1003d890c:
    lVar2 = *(long *)(param_3 + 0x10);
  }
  else {
    _swift_bridgeObjectRetain(param_1);
    _swift_bridgeObjectRetain(param_2);
    uVar1 = 0;
    lVar2 = param_1;
    FUN_1003d8c00();
    if ((uVar1 & 1) != 0) {
      puVar3 = *(undefined **)(*(long *)(param_2 + 0x38) + lVar2 * 8);
      _swift_bridgeObjectRetain(puVar3);
      _swift_bridgeObjectRelease(param_1);
      _swift_bridgeObjectRelease(param_2);
      goto LAB_1003d890c;
    }
    _swift_bridgeObjectRelease(param_1);
    _swift_bridgeObjectRelease(param_2);
    lVar2 = *(long *)(param_3 + 0x10);
  }
  if (lVar2 != 0) {
    _swift_bridgeObjectRetain(param_1);
    _swift_bridgeObjectRetain(param_3);
    uVar1 = 0;
    lVar2 = param_1;
    FUN_1003d8c00();
    if ((uVar1 & 1) != 0) {
      puVar4 = *(undefined **)(*(long *)(param_3 + 0x38) + lVar2 * 8);
      _swift_bridgeObjectRetain(puVar4);
      _swift_bridgeObjectRelease(param_1);
      _swift_bridgeObjectRelease(param_3);
      if (*(long *)(puVar3 + 0x10) == 0) {
        _swift_bridgeObjectRelease(puVar3);
        lVar2 = *(long *)(puVar4 + 0x10);
        puVar3 = puVar4;
      }
      else {
        FUN_10040ee78(puVar4);
        lVar2 = *(long *)(puVar3 + 0x10);
      }
      goto joined_r0x0001003d8994;
    }
    _swift_bridgeObjectRelease(param_1);
    _swift_bridgeObjectRelease(param_3);
  }
  lVar2 = *(long *)(puVar3 + 0x10);
joined_r0x0001003d8994:
  if (lVar2 == 0) {
    _swift_bridgeObjectRelease(puVar3);
    puVar3 = (undefined *)0x0;
  }
  return puVar3;
}

