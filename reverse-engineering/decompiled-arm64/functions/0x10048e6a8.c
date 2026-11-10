// rea decompile_all
// name: FUN_10048e6a8
// address: 0x10048e6a8
// body: available
// range: 0x10048e6a8-0x10048e9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048e6a8(long param_1,long param_2,undefined8 param_3,ID param_4,uint param_5)

{
  long lVar1;
  undefined1 *puVar2;
  ID self;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  NSDictionary *pNVar6;
  ulong uVar7;
  long extraout_x12;
  long *unaff_x20;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined1 auStack_130 [8];
  long local_128;
  long local_120;
  undefined1 *local_118;
  ID local_110;
  uint local_104;
  undefined1 auStack_b0 [24];
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong local_78;
  long local_70;
  
  lVar9 = *unaff_x20;
  lVar11 = *(long *)(lVar9 + 0x70);
  lVar8 = *(long *)(lVar11 + -8);
  lVar13 = *(long *)(lVar8 + 0x40);
  uVar14 = param_3;
  local_128 = param_1;
  local_120 = param_2;
  local_110 = param_4;
  local_104 = param_5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_118 = auStack_130 + -(lVar13 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)(auStack_130 + -(lVar13 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  pcVar12 = *(code **)(lVar8 + 0x10);
  (*pcVar12)(lVar15,uVar14,lVar11);
  uVar7 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar10 = uVar7 + 0x20 & (uVar7 ^ 0xffffffffffffffff);
  puVar3 = &DAT_10073cb10;
  _swift_allocObject(&DAT_10073cb10,uVar10 + lVar13,uVar7 | 7);
  lVar1 = local_120;
  lVar13 = local_128;
  *(long *)(puVar3 + 0x10) = lVar11;
  uVar14 = *(undefined8 *)(lVar9 + 0x78);
  *(undefined8 *)(puVar3 + 0x18) = uVar14;
  (**(code **)(lVar8 + 0x20))(puVar3 + uVar10,lVar15,lVar11);
  self = local_110;
  puVar2 = local_118;
  unaff_x20[2] = lVar13;
  unaff_x20[3] = lVar1;
  unaff_x20[5] = (long)FUN_10048f404;
  unaff_x20[6] = (long)puVar3;
  unaff_x20[4] = local_110;
  (*pcVar12)(local_118,param_3,lVar11);
  _swift_bridgeObjectRetain(lVar1);
  _swift_retain();
  puVar3 = &DAT_100778fe0;
  FUN_1001be828(&DAT_100778fe0);
  puVar4 = &local_90;
  _swift_dynamicCast(puVar4,puVar2,lVar11,puVar3,6);
  lVar8 = local_70;
  uVar7 = local_78;
  if (((ulong)puVar4 & 1) == 0) {
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    uStack_80 = 0;
    FUN_10024dacc(&local_90,&DAT_100778fe8);
  }
  else {
    FUN_10003655c(&local_90,local_78);
    (**(code **)(lVar8 + 0x10))(uVar7,lVar8);
    FUN_100009f08(&local_90);
    if ((uVar7 & 1) != 0) {
      _swift_bridgeObjectRelease(lVar1);
      goto LAB_10048e980;
    }
  }
  FUN_10049ddbc(auStack_b0,param_3,lVar11,lVar11,uVar14,uVar14);
  if (local_98 == 0) {
    _swift_bridgeObjectRelease(lVar1);
    FUN_10024dacc(auStack_b0,&DAT_100777c00);
  }
  else {
    FUN_10003c3f8(auStack_b0,&local_90);
    puVar3 = &DAT_100778ff0;
    FUN_1001be828();
    _swift_initStackObject();
    *(undefined8 *)(puVar3 + 0x18) = 2;
    *(undefined8 *)(puVar3 + 0x10) = 1;
    *(long *)(puVar3 + 0x20) = lVar13;
    *(long *)(puVar3 + 0x28) = lVar1;
    FUN_10000e624(&local_90,puVar3 + 0x30);
    puVar5 = puVar3;
    FUN_10048e5b0(puVar3);
    _swift_setDeallocating(puVar3);
    FUN_10024dacc(puVar3 + 0x20,&DAT_100778ff8);
    pNVar6 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar5);
    _objc_msgSend(self,"registerDefaults:",pNVar6);
    FUN_100009f08(&local_90);
  }
LAB_10048e980:
  FUN_10048b7c4(local_104 & 1);
  _swift_release();
  return;
}

