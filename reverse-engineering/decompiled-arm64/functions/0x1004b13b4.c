// rea decompile_all
// name: FUN_1004b13b4
// address: 0x1004b13b4
// body: available
// range: 0x1004b13b4-0x1004b16d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004b13b4(undefined4 param_1,ulong param_2,undefined8 param_3,long param_4)

{
  Date DVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long alStack_b0 [4];
  ulong local_90;
  long local_88;
  undefined *local_80;
  
  local_90 = CONCAT44(local_90._4_4_,param_1);
  alStack_b0[2] = param_3;
  alStack_b0[3] = param_2;
  local_88 = param_4;
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar6 = (long)alStack_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar2 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar10 = lVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004c74cc();
  alStack_b0[1] = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(alStack_b0[1] + 0x40));
  lVar8 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar8 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar11 = lVar7 - extraout_x12_00;
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  FUN_100009074(lVar2,&DAT_1007844a8);
  _swift_beginAccess();
  FUN_100009368(lVar2,lVar10,FUN_1004cc158);
  FUN_1004b2b18(uVar11,alStack_b0[2],alStack_b0[3],1,0,0,0,0,lVar10);
  lVar2 = local_88;
  FUN_100009368(local_88,uVar11 + (long)*(int *)(lVar3 + 0x14),FUN_1004cc158);
  *(undefined8 *)(uVar11 + (long)*(int *)(lVar3 + 0x18)) = 0;
  FUN_1004bdcb4(lVar7,5,3);
  uVar4 = local_90 & 0xffffffff;
  FUN_1004c531c(uVar4,uVar11,lVar7,lVar2);
  lVar3 = *(long *)(uVar4 + 0x10);
  if (lVar3 == 0) {
    _swift_bridgeObjectRelease(uVar4);
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_80 = PTR___swiftEmptyArrayStorage_1007028e8;
    local_90 = uVar11;
    local_88 = lVar7;
    FUN_1004b2244(0,lVar3,0);
    lVar7 = uVar4 + ((ulong)*(byte *)(alStack_b0[1] + 0x50) + 0x20 &
                    ((ulong)*(byte *)(alStack_b0[1] + 0x50) ^ 0xffffffffffffffff));
    lVar2 = *(long *)(alStack_b0[1] + 0x48);
    puVar5 = local_80;
    alStack_b0[3] = uVar4;
    do {
      FUN_100009368(lVar7,lVar8,FUN_1004c74cc);
      (**(code **)(lVar9 + 0x10))(lVar6,lVar8,DVar1.unknown);
      FUN_1004ad198(lVar8);
      uVar11 = *(ulong *)(puVar5 + 0x10);
      local_80 = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar11) {
        FUN_1004b2244(1 < *(ulong *)(puVar5 + 0x18),uVar11 + 1,1);
      }
      puVar5 = local_80;
      *(ulong *)(local_80 + 0x10) = uVar11 + 1;
      (**(code **)(lVar9 + 0x20))
                (local_80 +
                 *(long *)(lVar9 + 0x48) * uVar11 +
                 ((ulong)*(byte *)(lVar9 + 0x50) + 0x20 &
                 ((ulong)*(byte *)(lVar9 + 0x50) ^ 0xffffffffffffffff)),lVar6,DVar1.unknown);
      lVar7 = lVar7 + lVar2;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    _swift_bridgeObjectRelease(alStack_b0[3]);
    lVar7 = local_88;
    uVar11 = local_90;
  }
  FUN_1004ad198(lVar7);
  FUN_1004ad198(uVar11);
  return puVar5;
}

