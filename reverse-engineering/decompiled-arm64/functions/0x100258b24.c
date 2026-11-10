// rea decompile_all
// name: FUN_100258b24
// address: 0x100258b24
// body: available
// range: 0x100258b24-0x100258d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100258d58 to 0x10025f330 FUN_10025f330 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100258cc8) */
/* WARNING: Removing unreachable block (ram,0x000100258cd8) */

void FUN_100258b24(void)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long unaff_x22;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  uVar7 = *(undefined8 *)(unaff_x22 + 0x38);
  lVar1 = *(long *)(unaff_x22 + 0x40);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x28);
  lVar6 = *(long *)(unaff_x22 + 0x18);
  uVar5 = *(undefined8 *)(lVar1 + 0x158);
  uVar9 = *(undefined8 *)(lVar1 + 0x160);
  lVar1 = lVar1 + 0x140;
  FUN_10003655c(lVar1,uVar5);
  FUN_10025b978(lVar6,uVar5,uVar3,uVar9,uVar7,lVar1);
  if (*(long *)(lVar6 + 0x10) == 0) {
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    _swift_bridgeObjectRetain(lVar6);
    lVar1 = 0x64696b;
    uVar4 = 0;
    FUN_10000e920();
    if ((uVar4 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar6);
LAB_100258c18:
      uVar7 = 0;
      uVar5 = 0;
      lVar1 = *(long *)(lVar6 + 0x10);
    }
    else {
      uVar4 = *(ulong *)(*(long *)(lVar6 + 0x38) + lVar1 * 8);
      uVar8 = uVar4 & 0x1fffffffffffffff;
      _swift_retain(uVar8);
      _swift_bridgeObjectRelease(lVar6);
      if (uVar4 >> 0x3d != 3) {
        _swift_release(uVar8);
        goto LAB_100258c18;
      }
      uVar7 = *(undefined8 *)(uVar8 + 0x10);
      uVar5 = *(undefined8 *)(uVar8 + 0x18);
      _swift_bridgeObjectRetain(uVar5);
      _swift_release(uVar8);
      lVar1 = *(long *)(lVar6 + 0x10);
    }
    if (lVar1 != 0) {
      _swift_bridgeObjectRetain(lVar6);
      lVar1 = 0x676c61;
      uVar4 = 0;
      FUN_10000e920();
      if ((uVar4 & 1) == 0) {
        _swift_bridgeObjectRelease(lVar6);
      }
      else {
        uVar4 = *(ulong *)(*(long *)(lVar6 + 0x38) + lVar1 * 8);
        uVar8 = uVar4 & 0x1fffffffffffffff;
        _swift_retain(uVar8);
        _swift_bridgeObjectRelease(lVar6);
        if (uVar4 >> 0x3d == 3) {
          uVar9 = *(undefined8 *)(uVar8 + 0x10);
          uVar3 = *(undefined8 *)(uVar8 + 0x18);
          _swift_bridgeObjectRetain(uVar3);
          _swift_release(uVar8);
          goto LAB_100258ca0;
        }
        _swift_release(uVar8);
      }
    }
  }
  uVar9 = 0;
  uVar3 = 0;
LAB_100258ca0:
  _swift_bridgeObjectRelease(lVar6);
  FUN_10025838c(uVar7,uVar5,uVar9,uVar3);
  *(undefined8 *)(unaff_x22 + 0x48) = uVar7;
  _swift_bridgeObjectRelease(uVar5);
  _swift_bridgeObjectRelease(uVar3);
  plVar2 = (long *)(ulong)DAT_100770d3c;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x50) = plVar2;
  *plVar2 = unaff_x22;
  plVar2[1] = (long)FUN_100258d5c;
  FUN_10025f330(plVar2,*(undefined8 *)(unaff_x22 + 0x10),*(undefined8 *)(unaff_x22 + 0x18),
                *(undefined8 *)(unaff_x22 + 0x20),*(undefined8 *)(unaff_x22 + 0x28),
                *(undefined8 *)(unaff_x22 + 0x30),*(undefined8 *)(unaff_x22 + 0x38));
  return;
}

