// rea decompile_all
// name: FUN_1003e2384
// address: 0x1003e2384
// body: available
// range: 0x1003e2384-0x1003e2547 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e2384(void)

{
  ulong *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long extraout_x8;
  long lVar9;
  long lVar10;
  long unaff_x21;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  long alStack_c0 [4];
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_70;
  
  lVar6 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar6 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar11 = (long)alStack_c0 + lVar6;
  FUN_100341950();
  lVar9 = *(long *)(&stack0x00000070 + lVar6);
  lVar7 = 0;
  FUN_1004220ac();
  lVar6 = DAT_100772c80;
  lVar7 = *(long *)(lVar11 + *(int *)(lVar7 + 0x34));
  _swift_bridgeObjectRetain(lVar9);
  _swift_bridgeObjectRetain(lVar7);
  if (lVar6 == -1) {
    lVar6 = *(long *)(lVar7 + 0x10);
    plVar12 = (long *)PTR___swiftEmptyArrayStorage_1007028e8;
    uVar2 = DAT_100783590;
    uVar3 = DAT_100783598;
    uVar4 = DAT_1007835a0;
    uVar5 = DAT_1007835a8;
  }
  else {
    _swift_once(&DAT_100772c80,FUN_100386ed8);
    lVar6 = *(long *)(lVar7 + 0x10);
    plVar12 = (long *)PTR___swiftEmptyArrayStorage_1007028e8;
    uVar2 = DAT_100783590;
    uVar3 = DAT_100783598;
    uVar4 = DAT_1007835a0;
    uVar5 = DAT_1007835a8;
  }
  plVar8 = plVar12;
  PTR___swiftEmptyArrayStorage_1007028e8 = (undefined *)plVar12;
  DAT_100783590 = uVar2;
  DAT_100783598 = uVar3;
  DAT_1007835a0 = uVar4;
  DAT_1007835a8 = uVar5;
  if (lVar6 != 0) {
    lVar10 = 0x20;
    alStack_c0[1] = lVar9;
    do {
      puVar1 = (ulong *)(lVar7 + lVar10);
      alStack_c0[3] = puVar1[1];
      uVar13 = *puVar1;
      uStack_88 = puVar1[5];
      local_90 = puVar1[4];
      uStack_78 = puVar1[7];
      uStack_80 = puVar1[6];
      local_70 = puVar1[8];
      uStack_98 = puVar1[3];
      local_a0 = puVar1[2];
      alStack_c0[2] = uVar13;
      FUN_10034dfa0(uVar13,alStack_c0[3],local_a0,uStack_98,uVar2,uVar3,uVar4,uVar5);
      if ((uVar13 & 1) != 0) {
        FUN_1003414fc(alStack_c0 + 2);
        plVar8 = alStack_c0 + 2;
        FUN_100396820(plVar8);
        lVar9 = alStack_c0[1];
        if (unaff_x21 != 0) {
          FUN_10023d864(lVar11);
          _swift_bridgeObjectRelease(alStack_c0[1]);
          _swift_bridgeObjectRelease(lVar7);
          goto LAB_1003e251c;
        }
        break;
      }
      lVar10 = lVar10 + 0x48;
      lVar6 = lVar6 + -1;
      lVar9 = alStack_c0[1];
    } while (lVar6 != 0);
  }
  _swift_bridgeObjectRelease(lVar7);
  FUN_10023d864(lVar11);
  lVar10 = lVar9;
  plVar12 = plVar8;
LAB_1003e251c:
  auVar14._8_8_ = plVar12;
  auVar14._0_8_ = lVar10;
  return auVar14;
}

