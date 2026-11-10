// rea decompile_all
// name: FUN_1004fe860
// address: 0x1004fe860
// body: available
// range: 0x1004fe860-0x1004fea4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004fe8c4 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fe860(long *param_1,long param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x12;
  long unaff_x20;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [24];
  long local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [40];
  
  (**(code **)(*param_1 + 200))();
  lVar5 = param_1[2];
  lVar8 = lVar5 - param_2;
  if (lVar8 == 0) {
    _swift_bridgeObjectRelease(param_1);
    return;
  }
  if (lVar5 < param_2) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004fea44);
    (*pcVar2)();
  }
  if (param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004fea48);
    (*pcVar2)();
  }
  if (lVar5 != 0) {
    _swift_beginAccess(unaff_x20 + 0x10,auStack_a0,1,0);
    plVar7 = param_1 + param_2 * 5 + 4;
    do {
      FUN_10009c0cc(plVar7,auStack_88);
      FUN_10009c0cc(auStack_88,auStack_c8);
      uVar6 = *(ulong *)(unaff_x20 + 0x10);
      uVar3 = uVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(unaff_x20 + 0x10) = uVar6;
      uVar4 = uVar6;
      if ((uVar3 & 1) == 0) {
        uVar4 = 0;
        FUN_1004b1ff0(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
        *(ulong *)(unaff_x20 + 0x10) = uVar4;
      }
      uVar3 = *(ulong *)(uVar4 + 0x10);
      uVar6 = uVar4;
      if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar3) {
        uVar6 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
        FUN_1004b1ff0(uVar6,uVar3 + 1,1,uVar4);
        *(ulong *)(unaff_x20 + 0x10) = uVar6;
      }
      uVar1 = uStack_a8;
      lVar5 = local_b0;
      FUN_10023628c(auStack_c8,local_b0);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
      (**(code **)(extraout_x12 + 0x10))(auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
      FUN_1005029e4(uVar3,auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),unaff_x20 + 0x10,
                    lVar5,uVar1);
      FUN_100009f08(auStack_c8);
      *(ulong *)(unaff_x20 + 0x10) = uVar6;
      FUN_1004ff910(auStack_88);
      FUN_100009f08(auStack_88);
      plVar7 = plVar7 + 5;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    _swift_bridgeObjectRelease(param_1);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004fea4c);
  (*pcVar2)();
}

