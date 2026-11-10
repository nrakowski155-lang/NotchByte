// rea decompile_all
// name: FUN_100576084
// address: 0x100576084
// body: available
// range: 0x100576084-0x10057613f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_100576084(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 uVar4;
  long local_38;
  
  puVar1 = &DAT_10067fde8;
  _swift_getKeyPath();
  puVar2 = &DAT_10067fe10;
  _swift_getKeyPath(&DAT_10067fe10);
  puVar3 = puVar1;
  Combine::Published::_get_subscript(&local_38);
  _swift_release(puVar1);
  _swift_release(puVar2);
  if (*(long *)(local_38 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    _swift_bridgeObjectRetain(local_38);
    FUN_10053d2e8();
    if (((ulong)puVar3 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined1 *)(*(long *)(local_38 + 0x38) + param_1);
    }
    _swift_bridgeObjectRelease(local_38);
  }
  _swift_bridgeObjectRelease(local_38);
  return uVar4;
}

