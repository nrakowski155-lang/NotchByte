// rea decompile_all
// name: FUN_10012ed9c
// address: 0x10012ed9c
// body: available
// range: 0x10012ed9c-0x10012ee9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10012ed9c(undefined1 *param_1,undefined1 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = *param_2;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  _swift_retain();
  _swift_release(uVar2);
  param_1[0x10] = param_2[0x10];
  lVar1 = *(long *)(param_2 + 0x18);
  if (*(long *)(param_1 + 0x18) == 0) {
    if (lVar1 != 0) {
      uVar2 = *(undefined8 *)(param_2 + 0x20);
      *(long *)(param_1 + 0x18) = lVar1;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      _swift_retain();
      goto LAB_10012ee34;
    }
  }
  else {
    if (lVar1 != 0) {
      uVar2 = *(undefined8 *)(param_2 + 0x20);
      uVar3 = *(undefined8 *)(param_1 + 0x20);
      *(long *)(param_1 + 0x18) = lVar1;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      _swift_retain();
      _swift_release(uVar3);
      goto LAB_10012ee34;
    }
    _swift_release(*(undefined8 *)(param_1 + 0x20));
  }
  lVar1 = *(long *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(long *)(param_1 + 0x18) = lVar1;
LAB_10012ee34:
  lVar1 = *(long *)(param_2 + 0x28);
  if (*(long *)(param_1 + 0x28) == 0) {
    if (lVar1 != 0) {
      uVar2 = *(undefined8 *)(param_2 + 0x30);
      *(long *)(param_1 + 0x28) = lVar1;
      *(undefined8 *)(param_1 + 0x30) = uVar2;
      _swift_retain();
      return param_1;
    }
  }
  else {
    if (lVar1 != 0) {
      uVar2 = *(undefined8 *)(param_2 + 0x30);
      uVar3 = *(undefined8 *)(param_1 + 0x30);
      *(long *)(param_1 + 0x28) = lVar1;
      *(undefined8 *)(param_1 + 0x30) = uVar2;
      _swift_retain();
      _swift_release(uVar3);
      return param_1;
    }
    _swift_release(*(undefined8 *)(param_1 + 0x30));
  }
  lVar1 = *(long *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(long *)(param_1 + 0x28) = lVar1;
  return param_1;
}

