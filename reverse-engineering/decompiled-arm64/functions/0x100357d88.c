// rea decompile_all
// name: FUN_100357d88
// address: 0x100357d88
// body: available
// range: 0x100357d88-0x10035811b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003580a8 to 0x1003582b8 FUN_1003582b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100357ec8) */
/* WARNING: Removing unreachable block (ram,0x000100357ef4) */
/* WARNING: Removing unreachable block (ram,0x000100357e38) */
/* WARNING: Removing unreachable block (ram,0x000100357efc) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100357df4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100357d88(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  ArraySlice<undefined> AVar3;
  ArraySlice<undefined> AVar4;
  ulong uVar5;
  undefined *puVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long unaff_x22;
  undefined8 uVar12;
  
  lVar11 = *(long *)(unaff_x22 + 0x260);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x250);
  (**(code **)(*(long *)(unaff_x22 + 0x270) + 0x10))
            (*(undefined8 *)(unaff_x22 + 0x278),*(undefined8 *)(unaff_x22 + 0x220),uVar9);
  uVar8 = *(undefined8 *)(*(long *)(*(long *)(*(long *)(lVar11 + 8) + 8) + 8) + 8);
  puVar6 = PTR___type_metadata_for_Swift_UInt8_1007026c8;
  AVar3 = Swift::ArraySlice::_init
                    (param_1,PTR___type_metadata_for_Swift_UInt8_1007026c8,uVar9,uVar8);
  AVar4 = AVar3;
  FUN_10043af40();
  uVar12 = *(undefined8 *)AVar4.unknown;
  uVar2 = *(undefined1 *)((long)AVar4.unknown + 8);
  FUN_10035ea60(unaff_x22 + 0xd0,AVar3.unknown,puVar6,uVar9,uVar8);
  FUN_100352d4c(unaff_x22 + 0x170,unaff_x22 + 0xd0,uVar12,uVar2);
  _swift_unknownObjectRelease(AVar3.unknown);
  uVar5 = *(ulong *)(unaff_x22 + 0x170);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x178);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x180);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x188);
  if (DAT_100772bf8 != -1) {
    _swift_once(&DAT_100772bf8,FUN_1003519a0,uVar9,uVar12);
  }
  FUN_10034dfa0(uVar5,uVar8,uVar9,uVar12,DAT_100783370,DAT_100783378,DAT_100783380,DAT_100783388);
  if ((uVar5 & 1) != 0) {
    *(undefined8 *)(unaff_x22 + 0x1b8) = *(undefined8 *)(unaff_x22 + 0x198);
    *(undefined8 *)(unaff_x22 + 0x1b0) = *(undefined8 *)(unaff_x22 + 400);
    *(undefined8 *)(unaff_x22 + 0x1c8) = *(undefined8 *)(unaff_x22 + 0x1a8);
    *(undefined8 *)(unaff_x22 + 0x1c0) = *(undefined8 *)(unaff_x22 + 0x1a0);
    uVar9 = *(undefined8 *)(unaff_x22 + 0x1b0);
    uVar12 = *(undefined8 *)(unaff_x22 + 0x1b8);
    uVar8 = *(undefined8 *)(unaff_x22 + 0x1c0);
    uVar1 = *(undefined8 *)(unaff_x22 + 0x1c8);
    FUN_100266d24(unaff_x22 + 0x1b0);
    FUN_100265dec(unaff_x22 + 0x70,uVar9,uVar12,uVar8,uVar1);
    FUN_100369250(unaff_x22 + 0x10,unaff_x22 + 0x70,*(undefined8 *)AVar4.unknown,
                  *(undefined1 *)((long)AVar4.unknown + 8));
    FUN_100266d4c(unaff_x22 + 0x1b0);
    *(undefined8 *)(unaff_x22 + 0x138) = *(undefined8 *)(unaff_x22 + 0x28);
    *(undefined8 *)(unaff_x22 + 0x130) = *(undefined8 *)(unaff_x22 + 0x20);
    *(undefined8 *)(unaff_x22 + 0x148) = *(undefined8 *)(unaff_x22 + 0x38);
    *(undefined8 *)(unaff_x22 + 0x140) = *(undefined8 *)(unaff_x22 + 0x30);
    *(undefined8 *)(unaff_x22 + 0x158) = *(undefined8 *)(unaff_x22 + 0x48);
    *(undefined8 *)(unaff_x22 + 0x150) = *(undefined8 *)(unaff_x22 + 0x40);
    *(undefined8 *)(unaff_x22 + 0x168) = *(undefined8 *)(unaff_x22 + 0x58);
    *(undefined8 *)(unaff_x22 + 0x160) = *(undefined8 *)(unaff_x22 + 0x50);
    FUN_10026ac84(unaff_x22 + 0x130);
    FUN_1003419f8(unaff_x22 + 0x10);
    *(undefined8 *)(unaff_x22 + 0x1d8) = *(undefined8 *)(unaff_x22 + 0x158);
    *(undefined8 *)(unaff_x22 + 0x1d0) = *(undefined8 *)(unaff_x22 + 0x150);
    *(undefined8 *)(unaff_x22 + 0x1e8) = *(undefined8 *)(unaff_x22 + 0x168);
    *(undefined8 *)(unaff_x22 + 0x1e0) = *(undefined8 *)(unaff_x22 + 0x160);
    FUN_100266d24(unaff_x22 + 0x1d0);
    FUN_10026ac50(unaff_x22 + 0x130);
    if (*(long *)(unaff_x22 + 0x1d0) != 0) {
      *(undefined8 *)(unaff_x22 + 0x208) = *(undefined8 *)(unaff_x22 + 0x1e8);
      *(undefined8 *)(unaff_x22 + 0x200) = *(undefined8 *)(unaff_x22 + 0x1e0);
      *(undefined8 *)(unaff_x22 + 0x1f8) = *(undefined8 *)(unaff_x22 + 0x1d8);
      *(long *)(unaff_x22 + 0x1f0) = *(long *)(unaff_x22 + 0x1d0);
      FUN_100266d24(unaff_x22 + 0x1d0);
      plVar7 = (long *)(ulong)DAT_100774534;
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x280) = plVar7;
      FUN_1001be828();
      FUN_10034cbfc(&DAT_1007741f0,
                    PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__DataProtocol_1006fdeb8
                   );
      *plVar7 = unaff_x22;
      plVar7[1] = (long)FUN_10035811c;
      FUN_1003582b8(*(undefined8 *)(unaff_x22 + 0x218),unaff_x22 + 0x1f0,
                    *(undefined8 *)(unaff_x22 + 0x220),PTR___swiftEmptyArrayStorage_1007028e8,
                    *(undefined1 *)(unaff_x22 + 0x290),*(undefined8 *)(unaff_x22 + 0x228),
                    *(undefined8 *)(unaff_x22 + 0x230),*(undefined8 *)(unaff_x22 + 0x238));
      return;
    }
  }
  puVar10 = *(undefined8 **)(unaff_x22 + 0x218);
  FUN_100268508(unaff_x22 + 0x170);
  *puVar10 = 0xd000000000000013;
  puVar10[1] = 0x80000001005bebe0;
  uVar9 = 0;
  FUN_10035ec40(0);
  _swift_storeEnumTagMultiPayload(puVar10,uVar9,1);
  puVar6 = &DAT_100774528;
  FUN_1001be828(&DAT_100774528);
  _swift_storeEnumTagMultiPayload(puVar10,puVar6,1);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x278));
                    /* WARNING: Could not recover jumptable at 0x000100357f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

