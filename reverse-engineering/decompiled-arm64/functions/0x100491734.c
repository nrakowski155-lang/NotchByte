// rea decompile_all
// name: FUN_100491734
// address: 0x100491734
// body: available
// range: 0x100491734-0x100491b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100491734(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined1 *puVar3;
  IndexSet IVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long extraout_x8;
  code *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long local_48;
  
  puVar1 = &DAT_1007790f0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar10 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (*(long *)(param_2 + 0x10) == 0) {
    uStack_78 = 0;
    local_80 = 0;
    local_68 = 0;
    uStack_70 = 0;
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x100491b2c);
    (*pcVar9)();
  }
  lVar2 = *(long *)PTR__NSKeyValueChangeKindKey_1006fdee8;
  _swift_bridgeObjectRetain(param_2);
  FUN_100493a3c(lVar2);
  if ((param_3 & 1) == 0) {
    _swift_bridgeObjectRelease(param_2);
    uStack_78 = 0;
    local_80 = 0;
    local_68 = 0;
    uStack_70 = 0;
LAB_100491b44:
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0x100491b48);
    (*pcVar9)();
  }
  FUN_10000e624(*(long *)(param_2 + 0x38) + lVar2 * 0x20,&local_80);
  _swift_bridgeObjectRelease(param_2);
  if (local_68 == 0) goto LAB_100491b44;
  FUN_10003c3f8(&local_80,&local_60);
  puVar1 = PTR___type_metadata_for_Any_1007028c8;
  puVar7 = &local_60;
  _swift_dynamicCast(&local_88,puVar7,PTR___type_metadata_for_Any_1007028c8 + 8,
                     PTR___type_metadata_for_Swift_UInt_100701bd8,7);
  *param_1 = local_88;
  if (*(long *)(param_2 + 0x10) == 0) {
    uStack_58 = 0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
LAB_1004918e4:
    FUN_10024dacc(&local_60,&DAT_100777c00);
    IVar4 = Foundation::IndexSet::typeMetadataAccessor();
    pcVar9 = *(code **)(*(long *)(IVar4.unknown + -8) + 0x38);
    uVar6 = 1;
  }
  else {
    lVar2 = *(long *)PTR__NSKeyValueChangeIndexesKey_1006fdee0;
    _swift_bridgeObjectRetain(param_2);
    FUN_100493a3c(lVar2);
    if (((ulong)puVar7 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      uStack_58 = 0;
      local_60 = 0;
      local_48 = 0;
      uStack_50 = 0;
      goto LAB_1004918e4;
    }
    FUN_10000e624(*(long *)(param_2 + 0x38) + lVar2 * 0x20,&local_60);
    _swift_bridgeObjectRelease(param_2);
    if (local_48 == 0) goto LAB_1004918e4;
    IVar4 = Foundation::IndexSet::typeMetadataAccessor();
    puVar3 = puVar10;
    _swift_dynamicCast(puVar10,&local_60,puVar1 + 8,IVar4.unknown,6);
    pcVar9 = *(code **)(*(long *)(IVar4.unknown + -8) + 0x38);
    uVar6 = (uint)puVar3 ^ 1;
  }
  (*pcVar9)(puVar10,uVar6,1,IVar4.unknown);
  lVar2 = 0;
  FUN_1004989ac();
  uVar8 = (long)param_1 + (long)*(int *)(lVar2 + 0x14);
  FUN_100498d40(puVar10);
  if (*(long *)(param_2 + 0x10) == 0) {
    uStack_58 = 0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
LAB_1004919e4:
    puVar7 = (undefined8 *)0x0;
    FUN_10024dacc(&local_60);
  }
  else {
    lVar11 = *(long *)PTR__NSKeyValueChangeNotificationIsPriorKey_1006fdef8;
    _swift_bridgeObjectRetain(param_2);
    FUN_100493a3c(lVar11);
    if ((uVar8 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      uStack_58 = 0;
      local_60 = 0;
      local_48 = 0;
      uStack_50 = 0;
      goto LAB_1004919e4;
    }
    FUN_10000e624(*(long *)(param_2 + 0x38) + lVar11 * 0x20,&local_60);
    _swift_bridgeObjectRelease(param_2);
    if (local_48 == 0) goto LAB_1004919e4;
    puVar5 = &local_80;
    puVar7 = &local_60;
    _swift_dynamicCast(puVar5,puVar7,puVar1 + 8,PTR___type_metadata_for_Swift_Bool_100701758,6);
    if ((int)puVar5 != 0) goto LAB_1004919f8;
  }
  local_80._0_1_ = 0;
LAB_1004919f8:
  *(undefined1 *)((long)param_1 + (long)*(int *)(lVar2 + 0x18)) = (undefined1)local_80;
  puVar5 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x20));
  if (*(long *)(param_2 + 0x10) == 0) {
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[3] = 0;
    puVar5[2] = 0;
  }
  else {
    lVar11 = *(long *)PTR__NSKeyValueChangeOldKey_1006fdf00;
    _swift_bridgeObjectRetain(param_2);
    FUN_100493a3c(lVar11);
    if (((ulong)puVar7 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
    }
    else {
      FUN_10000e624(*(long *)(param_2 + 0x38) + lVar11 * 0x20);
      _swift_bridgeObjectRelease(param_2);
      puVar7 = puVar5;
    }
  }
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x1c));
  if (*(long *)(param_2 + 0x10) == 0) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    lVar2 = *(long *)PTR__NSKeyValueChangeNewKey_1006fdef0;
    _swift_bridgeObjectRetain(param_2);
    FUN_100493a3c(lVar2);
    if (((ulong)puVar7 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
    }
    else {
      FUN_10000e624(*(long *)(param_2 + 0x38) + lVar2 * 0x20,param_1);
      _swift_bridgeObjectRelease(param_2);
    }
  }
  _swift_bridgeObjectRelease(param_2);
  return;
}

