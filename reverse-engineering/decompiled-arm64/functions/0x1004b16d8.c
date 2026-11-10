// rea decompile_all
// name: FUN_1004b16d8
// address: 0x1004b16d8
// body: available
// range: 0x1004b16d8-0x1004b1977 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_1004b16d8(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  Date DVar2;
  long lVar3;
  ulong uVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  ulong local_90 [3];
  ulong local_78;
  code *local_70;
  undefined *local_68;
  
  local_78 = CONCAT44(local_78._4_4_,param_1);
  local_70 = (code *)param_3;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar6 = (long)local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004c74cc();
  local_90[2] = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90[2] + 0x40));
  lVar9 = lVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar8 = lVar9 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = uVar8 - extraout_x12_00;
  pcVar10 = *(code **)(lVar7 + 0x10);
  (*pcVar10)(lVar11,param_2,DVar2.unknown);
  FUN_100009368(param_4,lVar11 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar11 + *(int *)(lVar3 + 0x18)) = 0;
  pcVar1 = local_70;
  local_70 = pcVar10;
  (*pcVar10)(uVar8,pcVar1,DVar2.unknown);
  FUN_100009368(param_4,uVar8 + (long)*(int *)(lVar3 + 0x14),FUN_1004cc158);
  *(undefined8 *)(uVar8 + (long)*(int *)(lVar3 + 0x18)) = 0;
  uVar4 = local_78 & 0xffffffff;
  local_78 = lVar11;
  FUN_1004c531c(uVar4,lVar11,uVar8,param_4);
  lVar3 = *(long *)(uVar4 + 0x10);
  if (lVar3 == 0) {
    _swift_bridgeObjectRelease(uVar4);
    puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
    local_90[1] = uVar8;
    FUN_1004b2244(0,lVar3,0);
    lVar11 = uVar4 + ((ulong)*(byte *)(local_90[2] + 0x50) + 0x20 &
                     ((ulong)*(byte *)(local_90[2] + 0x50) ^ 0xffffffffffffffff));
    lVar12 = *(long *)(local_90[2] + 0x48);
    puVar5 = local_68;
    local_90[0] = uVar4;
    do {
      FUN_100009368(lVar11,lVar9,FUN_1004c74cc);
      (*local_70)(lVar6,lVar9,DVar2.unknown);
      FUN_1004ad198(lVar9);
      uVar8 = *(ulong *)(puVar5 + 0x10);
      local_68 = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar8) {
        FUN_1004b2244(1 < *(ulong *)(puVar5 + 0x18),uVar8 + 1,1);
      }
      puVar5 = local_68;
      *(ulong *)(local_68 + 0x10) = uVar8 + 1;
      (**(code **)(lVar7 + 0x20))
                (local_68 +
                 *(long *)(lVar7 + 0x48) * uVar8 +
                 ((ulong)*(byte *)(lVar7 + 0x50) + 0x20 &
                 ((ulong)*(byte *)(lVar7 + 0x50) ^ 0xffffffffffffffff)),lVar6,DVar2.unknown);
      lVar11 = lVar11 + lVar12;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    _swift_bridgeObjectRelease(local_90[0]);
    uVar8 = local_90[1];
  }
  FUN_1004ad198(uVar8);
  FUN_1004ad198(local_78);
  return puVar5;
}

