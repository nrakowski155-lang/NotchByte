// rea decompile_all
// name: FUN_1004864dc
// address: 0x1004864dc
// body: available
// range: 0x1004864dc-0x1004866ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004864dc(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  
  _swift_beginAccess(param_3 + 0x10,auStack_68,0,0);
  puVar1 = (undefined *)(param_3 + 0x10);
  _swift_weakLoadStrong();
  if (puVar1 != (undefined *)0x0) {
    lVar5 = param_1 + 0x10;
    _swift_unknownObjectWeakLoadStrong();
    if (lVar5 != 0) {
      lVar4 = *(long *)(puVar1 + 0x58);
      plVar3 = *(long **)(lVar4 + 0x10);
      pcVar6 = *(code **)(*plVar3 + 0x58);
      _swift_retain(lVar4);
      (*pcVar6)();
      _swift_beginAccess(lVar4 + 0x18,auStack_80,0,0);
      puVar7 = *(undefined **)(lVar4 + 0x18);
      pcVar6 = *(code **)(*plVar3 + 0x60);
      _swift_bridgeObjectRetain(puVar7);
      (*pcVar6)();
      _swift_release(lVar4);
      _swift_retain(param_1);
      puVar2 = puVar7;
      FUN_10048a498(puVar7,param_1,lVar5);
      _swift_bridgeObjectRelease(puVar7);
      _swift_release(param_1);
      if (puVar2 == (undefined *)0x0) {
        _swift_release(puVar1);
        return;
      }
      lVar5 = *(long *)(puVar1 + 0x60);
      plVar3 = *(long **)(lVar5 + 0x10);
      pcVar6 = *(code **)(*plVar3 + 0x58);
      _swift_retain(lVar5);
      (*pcVar6)();
      _swift_beginAccess(lVar5 + 0x18,auStack_a0,0,0);
      uVar8 = *(undefined8 *)(lVar5 + 0x18);
      pcVar6 = *(code **)(*plVar3 + 0x60);
      _swift_bridgeObjectRetain(uVar8);
      (*pcVar6)();
      _swift_release(lVar5);
      puVar7 = puVar2;
      FUN_100490868(puVar2,uVar8);
      _swift_bridgeObjectRelease(uVar8);
      if (((ulong)puVar7 & 1) == 0) {
        puVar7 = &DAT_10073c710;
        _swift_allocObject(&DAT_10073c710,0x28,7);
        *(undefined **)(puVar7 + 0x10) = puVar1;
        *(undefined **)(puVar7 + 0x18) = puVar2;
        *(undefined8 *)(puVar7 + 0x20) = param_4;
        _swift_retain(puVar1);
        _swift_retain(puVar2);
        FUN_100486c40(&DAT_100778d30,puVar7);
        _swift_release(puVar1);
        _swift_release(puVar2);
        puVar1 = puVar7;
      }
      else {
        _swift_release(puVar1);
        puVar1 = puVar2;
      }
    }
    _swift_release(puVar1);
  }
  return;
}

