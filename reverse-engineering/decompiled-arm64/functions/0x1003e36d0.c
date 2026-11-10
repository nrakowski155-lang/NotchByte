// rea decompile_all
// name: FUN_1003e36d0
// address: 0x1003e36d0
// body: available
// range: 0x1003e36d0-0x1003e385b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003e36d0(long param_1)

{
  ulong *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  undefined8 uVar8;
  long unaff_x21;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_70;
  
  puVar6 = &local_b0;
  uVar8 = *(undefined8 *)(param_1 + 0x130);
  lVar5 = 0;
  FUN_1004220ac();
  lVar10 = DAT_100772c80;
  lVar5 = *(long *)(param_1 + *(int *)(lVar5 + 0x34));
  _swift_bridgeObjectRetain(uVar8);
  _swift_bridgeObjectRetain(lVar5);
  if (lVar10 == -1) {
    lVar10 = *(long *)(lVar5 + 0x10);
    puVar9 = DAT_100783590;
    uVar2 = DAT_100783598;
    uVar3 = DAT_1007835a0;
    uVar4 = DAT_1007835a8;
  }
  else {
    _swift_once(&DAT_100772c80,FUN_100386ed8);
    lVar10 = *(long *)(lVar5 + 0x10);
    puVar9 = DAT_100783590;
    uVar2 = DAT_100783598;
    uVar3 = DAT_1007835a0;
    uVar4 = DAT_1007835a8;
  }
  DAT_100783590 = puVar9;
  DAT_100783598 = uVar2;
  DAT_1007835a0 = uVar3;
  DAT_1007835a8 = uVar4;
  if (lVar10 == 0) {
    _swift_bridgeObjectRelease(lVar5);
    puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    lVar7 = 0x20;
    do {
      puVar1 = (ulong *)(lVar5 + lVar7);
      uStack_a8 = puVar1[1];
      uVar11 = *puVar1;
      uStack_88 = puVar1[5];
      local_90 = puVar1[4];
      uStack_78 = puVar1[7];
      uStack_80 = puVar1[6];
      local_70 = puVar1[8];
      uStack_98 = puVar1[3];
      local_a0 = puVar1[2];
      local_b0 = uVar11;
      FUN_10034dfa0(uVar11,uStack_a8,local_a0,uStack_98,puVar9,uVar2,uVar3,uVar4);
      if ((uVar11 & 1) != 0) {
        FUN_1003414fc(&local_b0);
        FUN_100396820(&local_b0);
        if (unaff_x21 == 0) {
          _swift_bridgeObjectRelease(lVar5);
          puVar9 = (undefined *)puVar6;
          goto LAB_1003e3828;
        }
        FUN_10023d864(param_1);
        _swift_bridgeObjectRelease(uVar8);
        _swift_bridgeObjectRelease(lVar5);
        goto LAB_1003e3830;
      }
      lVar7 = lVar7 + 0x48;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    _swift_bridgeObjectRelease(lVar5);
    puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
LAB_1003e3828:
  FUN_10023d864(param_1);
LAB_1003e3830:
  auVar12._8_8_ = puVar9;
  auVar12._0_8_ = uVar8;
  return auVar12;
}

