// rea decompile_all
// name: FUN_100294e58
// address: 0x100294e58
// body: available
// range: 0x100294e58-0x100294fab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100294f8c) */

ulong FUN_100294e58(ulong param_1,long param_2,code *param_3)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [24];
  
  uVar2 = param_1;
  FUN_100294888();
  uVar3 = uVar2;
  _swift_allocObject();
  *(undefined8 *)(uVar3 + 0x18) = 0;
  *(undefined8 *)(uVar3 + 0x20) = 0;
  puVar6 = (undefined8 *)(uVar3 + 0x10);
  *puVar6 = 0;
  _swift_beginAccess(puVar6,auStack_58,0x21,0);
  FUN_1002c7da8(puVar6);
  _swift_endAccess(auStack_58);
  uVar4 = uVar3;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar4 & 1) == 0) {
    _swift_allocObject(uVar2,0x28,7);
    _swift_retain(uVar3);
    FUN_10029277c();
    _swift_release(uVar3);
    uVar3 = uVar2;
  }
  _swift_beginAccess(uVar3 + 0x10,auStack_58,0x21,0);
  _swift_beginAccess(param_1 + 0x10,auStack_78,0,0);
  _swift_beginAccess(param_2 + 0x10,auStack_90,0x20,0);
  lVar5 = uVar3 + 0x10;
  (*param_3)(lVar5,param_1 + 0x10,param_2 + 0x10);
  _swift_endAccess(auStack_90);
  _swift_endAccess(auStack_58);
  if ((int)lVar5 != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100294f8c);
    (*pcVar1)();
  }
  return uVar3;
}

