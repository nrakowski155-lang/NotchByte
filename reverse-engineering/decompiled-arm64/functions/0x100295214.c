// rea decompile_all
// name: FUN_100295214
// address: 0x100295214
// body: available
// range: 0x100295214-0x100295327 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100295308) */

void FUN_100295214(ulong *param_1,long param_2)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [32];
  
  uVar2 = *param_1;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar5 = *param_1;
  if ((uVar2 & 1) == 0) {
    FUN_100294888();
    _swift_allocObject();
    _swift_retain(uVar5);
    FUN_10029277c();
    _swift_release(uVar5);
    *param_1 = uVar2;
    uVar5 = uVar2;
  }
  _swift_beginAccess(uVar5 + 0x10,auStack_60,0x21,0);
  lVar3 = param_2 + 0x10;
  _swift_beginAccess(lVar3,auStack_78,0x20,0);
  FUN_1002c8e3c();
  if (lVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100295308);
    (*pcVar1)();
  }
  lVar4 = uVar5 + 0x10;
  FUN_1002cf5fc(lVar4,uVar5 + 0x10,param_2 + 0x10,lVar3);
  FUN_1002c8e64(lVar3);
  _swift_endAccess(auStack_78);
  _swift_endAccess(auStack_60);
  if ((int)lVar4 != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100295304);
    (*pcVar1)();
  }
  return;
}

