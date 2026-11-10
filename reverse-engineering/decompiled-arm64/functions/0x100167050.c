// rea decompile_all
// name: FUN_100167050
// address: 0x100167050
// body: available
// range: 0x100167050-0x10016744b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x000100167208) */

void FUN_100167050(long param_1,ID param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                  uint param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  URL UVar6;
  URL UVar7;
  ID IVar8;
  long lVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long local_d0;
  long local_c8;
  long local_c0;
  uint local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  
  lVar4 = 0;
  local_b4 = param_6;
  local_b0 = param_4;
  local_a8 = param_5;
  local_a0 = param_3;
  FUN_10014eb74();
  local_c0 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar15 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar10 = lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar10 - extraout_x12;
  UVar6 = Foundation::URL::typeMetadataAccessor();
  lVar13 = *(long *)(UVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar11 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = (lVar11 - extraout_x12_00) - extraout_x12_01;
  if ((param_1 == 1) &&
     (UVar7.unknown = (undefined *)_objc_msgSend(param_2,"URL"), UVar7.unknown != (undefined *)0x0))
  {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar7);
    pcVar14 = *(code **)(lVar13 + 0x20);
    local_c8 = lVar13;
    (*pcVar14)(lVar4,lVar11 - extraout_x12_00,UVar6.unknown);
    NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
    FUN_10013b1b0(lVar4);
    IVar8 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
    FUN_10013ad70(lVar12,IVar8);
    lVar13 = local_c8;
    lVar9 = lVar12;
    (**(code **)(local_c8 + 0x30))(lVar12,1,UVar6.unknown);
    if ((int)lVar9 == 1) {
      (**(code **)(lVar13 + 8))(lVar4,UVar6.unknown);
      FUN_100009a38(lVar12,&DAT_100765be0);
    }
    else {
      (*pcVar14)(lVar11,lVar12,UVar6.unknown);
      (**(code **)(lVar13 + 0x10))(lVar10,lVar11,UVar6.unknown);
      lVar9 = lVar10;
      (**(code **)(lVar13 + 0x38))(lVar10,0,1,UVar6.unknown);
      FUN_10014395c();
      uVar3 = local_a8;
      uVar2 = local_b0;
      uVar1 = local_b4;
      lVar12 = local_c0;
      local_d0 = lVar9;
      FUN_10049b258(lVar15,local_a0,local_b0,local_a8,local_b4 & 1,local_c0,lVar9);
      FUN_100083430(lVar10,lVar15 + *(int *)(lVar12 + 0x24));
      FUN_10049b2dc(lVar15,local_a0,uVar2,uVar3,uVar1 & 1,lVar12,local_d0);
      pcVar14 = *(code **)(lVar13 + 8);
      (*pcVar14)(lVar11,UVar6.unknown);
      (*pcVar14)(lVar4,UVar6.unknown);
    }
  }
  return;
}

