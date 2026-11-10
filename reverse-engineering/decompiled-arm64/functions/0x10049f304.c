// rea decompile_all
// name: FUN_10049f304
// address: 0x10049f304
// body: available
// range: 0x10049f304-0x10049f4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049f3e8 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049f304(void)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  long *plVar7;
  ulong uVar8;
  long unaff_x20;
  long local_68 [2];
  long local_58;
  
  lVar1 = unaff_x20 + 0x18;
  _swift_unknownObjectWeakLoadStrong();
  if (lVar1 != 0) {
    uVar2 = unaff_x20 + 0x10;
    _swift_weakLoadStrong();
    if (uVar2 == 0) {
      _swift_unknownObjectRelease(lVar1);
      return;
    }
    puVar3 = &DAT_100779dc8;
    FUN_1001be828(&DAT_100779dc8);
    _swift_initStaticObject();
    lVar4 = lVar1;
    FUN_10049f1f4();
    if (lVar4 == 0) {
      _swift_release(uVar2);
      _swift_unknownObjectRelease(lVar1);
    }
    else {
      local_58 = lVar4;
      _swift_retain(uVar2);
      lVar5 = lVar4;
      _swift_bridgeObjectRetain(lVar4);
      uVar8 = uVar2;
      FUN_1004a0db8();
      _swift_bridgeObjectRelease(lVar4);
      _swift_release(uVar2);
      if ((uVar8 & 1) == 0) {
        FUN_10049f4dc(lVar5);
        _swift_release();
        _swift_initStaticObject(puVar3,&DAT_1007779f8);
        lVar4 = local_58;
        local_68[0] = local_58;
        _swift_bridgeObjectRetain(local_58);
        puVar6 = &DAT_100779dd0;
        FUN_1001be828(&DAT_100779dd0);
        plVar7 = local_68;
        Swift::__bridgeAnythingNonVerbatimToObjectiveC(plVar7,puVar6);
        _objc_setAssociatedObject(lVar1,puVar3,plVar7,1);
        _swift_release(uVar2);
        _swift_bridgeObjectRelease(lVar4);
        _swift_unknownObjectRelease(lVar1);
        _swift_unknownObjectRelease(plVar7);
        _swift_unknownObjectWeakAssign(unaff_x20 + 0x18,0);
      }
      else {
        _swift_release(uVar2);
        _swift_unknownObjectRelease(lVar1);
        _swift_bridgeObjectRelease(lVar4);
      }
    }
  }
  return;
}

