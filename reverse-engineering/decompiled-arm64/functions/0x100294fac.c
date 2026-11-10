// rea decompile_all
// name: FUN_100294fac
// address: 0x100294fac
// body: available
// range: 0x100294fac-0x1002950a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100295088) */

void FUN_100294fac(ulong *param_1,long param_2,code *param_3)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [32];
  
  uVar2 = *param_1;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar4 = *param_1;
  if ((uVar2 & 1) == 0) {
    FUN_100294888();
    _swift_allocObject();
    _swift_retain(uVar4);
    FUN_10029277c();
    _swift_release(uVar4);
    *param_1 = uVar2;
    uVar4 = uVar2;
  }
  _swift_beginAccess(uVar4 + 0x10,auStack_60,0x21,0);
  _swift_beginAccess(param_2 + 0x10,auStack_78,0x20,0);
  lVar3 = uVar4 + 0x10;
  (*param_3)(lVar3,uVar4 + 0x10,param_2 + 0x10);
  _swift_endAccess(auStack_78);
  _swift_endAccess(auStack_60);
  if ((int)lVar3 != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100295088);
    (*pcVar1)();
  }
  return;
}

