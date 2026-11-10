// rea decompile_all
// name: FUN_100293a30
// address: 0x100293a30
// body: available
// range: 0x100293a30-0x100293b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100293b08) */

void FUN_100293a30(void)

{
  long lVar1;
  ulong *unaff_x20;
  ulong uVar2;
  ulong uVar3;
  undefined1 auStack_58 [24];
  
  uVar2 = *unaff_x20;
  _swift_beginAccess(uVar2 + 0x10,auStack_58,0x20,0);
  lVar1 = uVar2 + 0x10;
  FUN_1002c83f4(lVar1);
  _swift_endAccess(auStack_58);
  uVar2 = *unaff_x20;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar2 & 1) == 0) {
    uVar3 = *unaff_x20;
    FUN_100294888();
    _swift_allocObject();
    _swift_retain(uVar3);
    FUN_10029277c();
    _swift_release(uVar3);
    *unaff_x20 = uVar2;
  }
  uVar2 = *unaff_x20;
  _swift_beginAccess(uVar2 + 0x10,auStack_58,0x21,0);
  FUN_1002c8404(uVar2 + 0x10,(int)lVar1 == 0);
  _swift_endAccess(auStack_58);
  return;
}

