// rea decompile_all
// name: FUN_10013baa0
// address: 0x10013baa0
// body: available
// range: 0x10013baa0-0x10013bd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10013baa0(code *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  long lVar6;
  long extraout_x12;
  long unaff_x21;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  undefined1 auStack_a0 [8];
  long local_98;
  ulong local_90;
  code *local_88;
  long local_80;
  undefined *local_78;
  long local_70;
  undefined8 local_68;
  undefined *local_58;
  
  puVar5 = &DAT_100765be0;
  local_68 = param_2;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  puVar8 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_78 = (undefined *)Foundation::URL::typeMetadataAccessor();
  lVar9 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar6 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_70 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_80 = lVar6 - extraout_x12;
  lVar6 = *(long *)(param_3 + 0x10);
  if (lVar6 == 0) {
    local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_90 = (ulong)*(byte *)(lVar9 + 0x50) + 0x20 &
               ((ulong)*(byte *)(lVar9 + 0x50) ^ 0xffffffffffffffff);
    lVar7 = param_3 + local_90;
    lVar11 = *(long *)(lVar9 + 0x48);
    local_98 = param_3;
    _swift_bridgeObjectRetain(param_3);
    local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar5 = local_78;
    local_88 = param_1;
    do {
      (*param_1)(puVar8,lVar7);
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(local_58);
        _swift_bridgeObjectRelease(local_98);
        return local_58;
      }
      puVar4 = puVar8;
      (**(code **)(lVar9 + 0x30))(puVar8,1,puVar5);
      lVar3 = local_80;
      if ((int)puVar4 == 1) {
        FUN_100009a38(puVar8,&DAT_100765be0);
      }
      else {
        pcVar10 = *(code **)(lVar9 + 0x20);
        (*pcVar10)(local_80,puVar8,puVar5);
        (*pcVar10)(local_70,lVar3,puVar5);
        puVar5 = local_58;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar5 & 1) == 0) {
          plVar1 = (long *)(local_58 + 0x10);
          local_58 = (undefined *)0x0;
          FUN_10016fdf0(0,*plVar1 + 1,1);
        }
        uVar2 = *(ulong *)(local_58 + 0x10);
        if (*(ulong *)(local_58 + 0x18) >> 1 <= uVar2) {
          puVar5 = (undefined *)(ulong)(1 < *(ulong *)(local_58 + 0x18));
          FUN_10016fdf0(puVar5,uVar2 + 1,1,local_58);
          local_58 = puVar5;
        }
        puVar5 = local_78;
        *(ulong *)(local_58 + 0x10) = uVar2 + 1;
        (*pcVar10)(local_58 + uVar2 * lVar11 + local_90,local_70,local_78);
        param_1 = local_88;
      }
      lVar7 = lVar7 + lVar11;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    _swift_bridgeObjectRelease(local_98);
  }
  return local_58;
}

