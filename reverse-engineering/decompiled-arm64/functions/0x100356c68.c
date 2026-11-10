// rea decompile_all
// name: FUN_100356c68
// address: 0x100356c68
// body: available
// range: 0x100356c68-0x100356f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100356e9c) */
/* WARNING: Removing unreachable block (ram,0x000100356dc8) */
/* WARNING: Removing unreachable block (ram,0x000100356eac) */

undefined8 *
FUN_100356c68(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  undefined *puVar2;
  Date DVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 uVar6;
  long unaff_x21;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_120 [8];
  undefined8 local_118;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined1 auStack_f0 [72];
  undefined1 auStack_a8 [72];
  undefined8 *local_58;
  
  puVar2 = &DAT_100774500;
  local_118 = param_3;
  local_110 = param_5;
  local_108 = param_7;
  local_100 = param_8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar7 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar8 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_6,puVar7,&DAT_100774500);
  puVar4 = puVar7;
  (**(code **)(lVar9 + 0x30))(puVar7,1,DVar3.unknown);
  if ((int)puVar4 == 1) {
    FUN_10024dacc(puVar7,&DAT_100774500);
    puVar5 = local_110;
    FUN_100345cf8(auStack_f0,param_1,param_2,local_108,local_100);
    local_58 = puVar5;
    if (unaff_x21 == 0) {
      FUN_10033aa7c(auStack_f0,FUN_100337398);
      puVar4 = auStack_f0;
      FUN_1003d5900(puVar4);
      FUN_10035e428(auStack_a8);
      _swift_unknownObjectRelease(puVar4);
      puVar5 = (undefined8 *)0x0;
      FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      local_58 = puVar5;
      FUN_10043af40();
      uVar6 = *puVar5;
      uVar1 = *(undefined1 *)(puVar5 + 1);
      FUN_10026853c(auStack_a8);
      FUN_1003529d4(uVar6,uVar1,1,&local_58,auStack_a8);
      FUN_100268508(auStack_a8);
      FUN_100268508(auStack_a8);
      FUN_10033aa7c(auStack_f0,FUN_10033aac8);
    }
  }
  else {
    (**(code **)(lVar9 + 0x20))(lVar8,puVar7,DVar3.unknown);
    FUN_100356f04(param_1,param_2,PTR___swiftEmptyArrayStorage_1007028e8,param_4,local_110,lVar8,
                  local_108,local_100);
    if (unaff_x21 == 0) {
      (**(code **)(lVar9 + 8))(lVar8,DVar3.unknown);
      local_58 = param_1;
    }
    else {
      (**(code **)(lVar9 + 8))(lVar8,DVar3.unknown);
      local_58 = param_4;
    }
  }
  return local_58;
}

