// rea decompile_all
// name: FUN_1002950a8
// address: 0x1002950a8
// body: available
// range: 0x1002950a8-0x100295213 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002951f4) */

ulong FUN_1002950a8(ulong param_1,long param_2)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [24];
  
  uVar2 = param_1;
  FUN_100294888();
  uVar3 = uVar2;
  _swift_allocObject();
  *(undefined8 *)(uVar3 + 0x18) = 0;
  *(undefined8 *)(uVar3 + 0x20) = 0;
  puVar7 = (undefined8 *)(uVar3 + 0x10);
  *puVar7 = 0;
  _swift_beginAccess(puVar7,auStack_58,0x21,0);
  FUN_1002c7da8(puVar7);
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
  lVar5 = param_2 + 0x10;
  _swift_beginAccess(lVar5,auStack_90,0x20,0);
  FUN_1002c8e3c();
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1002951f4);
    (*pcVar1)();
  }
  lVar6 = uVar3 + 0x10;
  FUN_1002cf5fc(lVar6,param_1 + 0x10,param_2 + 0x10,lVar5);
  FUN_1002c8e64(lVar5);
  _swift_endAccess(auStack_90);
  _swift_endAccess(auStack_58);
  if ((int)lVar6 != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1002951f0);
    (*pcVar1)();
  }
  return uVar3;
}

