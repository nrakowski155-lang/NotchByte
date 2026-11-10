// rea decompile_all
// name: FUN_100576354
// address: 0x100576354
// body: available
// range: 0x100576354-0x100576437 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100576354(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined *puVar4;
  byte bVar5;
  long local_38;
  
  puVar1 = &DAT_10067fde8;
  _swift_getKeyPath();
  puVar2 = &DAT_10067fe10;
  _swift_getKeyPath(&DAT_10067fe10);
  puVar4 = puVar1;
  Combine::Published::_get_subscript(&local_38);
  _swift_release(puVar1);
  _swift_release(puVar2);
  if (*(long *)(local_38 + 0x10) == 0) {
    _swift_bridgeObjectRelease(local_38);
    bVar5 = 1;
  }
  else {
    _swift_bridgeObjectRetain(local_38);
    lVar3 = param_1;
    FUN_10053d2e8();
    if (((ulong)puVar4 & 1) == 0) {
      _swift_bridgeObjectRelease_n(local_38,2);
      bVar5 = 1;
    }
    else {
      bVar5 = *(byte *)(*(long *)(local_38 + 0x38) + lVar3);
      _swift_bridgeObjectRelease_n(local_38,2);
      bVar5 = bVar5 ^ 1;
    }
  }
  FUN_100576194(param_1,bVar5 & 1);
  return;
}

