// rea decompile_all
// name: thunk_FUN_100130538
// address: 0x100093a5c
// body: available
// range: 0x100093a5c-0x100093a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 thunk_FUN_100130538(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  URL UVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar6;
  long lVar7;
  undefined8 auStack_c0 [2];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined2 uStack_98;
  undefined4 uStack_96;
  undefined1 uStack_92;
  undefined1 uStack_91;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined2 uStack_74;
  undefined2 uStack_70;
  undefined6 uStack_6e;
  undefined7 uStack_68;
  undefined1 uStack_61;
  undefined7 uStack_60;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined4 uStack_45;
  undefined1 uStack_41;
  
  lVar3 = 0;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar7 = (long)auStack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar6 = (undefined1 *)(lVar7 - extraout_x12);
  if (DAT_100759c28 != -1) {
    _swift_once(&DAT_100759c28,FUN_1001404d8);
  }
  uVar2 = DAT_100782c30;
  uStack_b0 = CONCAT71(uStack_b0._1_7_,1);
  _swift_retain(DAT_100782c30);
  FUN_10049d6a0(&uStack_b0,uVar2);
  if (DAT_100759c70 != -1) {
    _swift_once(&DAT_100759c70,FUN_100140b64);
  }
  uVar2 = DAT_100782c78;
  *puVar6 = 1;
  *(undefined8 *)(puVar6 + 8) = 0x4014000000000000;
  puVar6[0x10] = 0;
  *(undefined8 *)(puVar6 + 0x18) = 0;
  *(undefined8 *)(puVar6 + 0x20) = 0;
  iVar1 = *(int *)(lVar3 + 0x24);
  UVar4 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar4.unknown + -8) + 0x38))(puVar6 + iVar1,1,1,UVar4.unknown);
  *(undefined8 *)(puVar6 + *(int *)(lVar3 + 0x28)) = 0x3ff0000000000000;
  puVar6[*(int *)(lVar3 + 0x2c)] = 0;
  puVar6[*(int *)(lVar3 + 0x30)] = 3;
  FUN_1000372bc(puVar6,lVar7);
  _swift_retain(uVar2);
  FUN_10049d6a0(lVar7,uVar2);
  FUN_10001d390(puVar6);
  if (DAT_100759c40 != -1) {
    _swift_once(&DAT_100759c40,FUN_1001406e8);
  }
  uVar2 = DAT_100782c48;
  puVar5 = &DAT_100761488;
  FUN_1000025c4();
  _swift_initStaticObject();
  _swift_retain(uVar2);
  FUN_1000b052c();
  uStack_70 = 1;
  uStack_68 = 0x24000000000000;
  uStack_61 = 0x40;
  uStack_60 = SUB87(puVar5,0);
  uStack_59 = (undefined1)((ulong)puVar5 >> 0x38);
  uStack_58 = 0x101;
  uStack_54 = 0x100;
  uStack_52 = 0;
  uStack_b0 = CONCAT62(uStack_6e,1);
  uStack_a8._0_7_ = 0x24000000000000;
  uStack_a0._7_1_ = uStack_59;
  uStack_98 = 0x101;
  uStack_96 = 0x1000000;
  uStack_92 = 0;
  uStack_a8._7_1_ = 0x40;
  uStack_a0._0_7_ = uStack_60;
  FUN_1000211a0(&uStack_70);
  FUN_10049d6a0(&uStack_b0,uVar2);
  FUN_100014dc4(&uStack_70);
  if (DAT_100759c30 != -1) {
    _swift_once(&DAT_100759c30,FUN_100140564);
  }
  uVar2 = DAT_100782c38;
  uStack_b0 = CONCAT17(uStack_41,CONCAT43(uStack_45,0x10100));
  uStack_a8._0_7_ = 0;
  uStack_a8._7_1_ = 0;
  uStack_a0._0_7_ = 0;
  uStack_a0._7_1_ = 0;
  uStack_98 = 0;
  uStack_96 = uStack_4c;
  uStack_92 = (undefined1)uStack_48;
  uStack_91 = (undefined1)((ushort)uStack_48 >> 8);
  uStack_88 = 0x4020000000000000;
  uStack_90 = 0x4067000000000000;
  uStack_80 = 0x4028000000000000;
  uStack_78 = 0x1010000;
  uStack_74 = 0x200;
  _swift_retain(DAT_100782c38);
  FUN_10049d6a0(&uStack_b0,uVar2);
  if (DAT_100759c80 != -1) {
    _swift_once(&DAT_100759c80,FUN_100140d4c);
  }
  uVar2 = DAT_100782c88;
  uStack_a8._0_7_ = 2;
  uStack_a8._7_1_ = 0;
  uStack_b0 = 5;
  _swift_retain(DAT_100782c88);
  FUN_10049d6a0(&uStack_b0,uVar2);
  if (DAT_100759c88 != -1) {
    _swift_once(&DAT_100759c88,FUN_100140e18);
  }
  uVar2 = DAT_100782c90;
  uStack_a8._0_7_ = 2;
  uStack_a8._7_1_ = 0;
  uStack_b0 = 4;
  uStack_a0._0_7_ = SUB87(PTR___swiftEmptyArrayStorage_1007028e8,0);
  uStack_a0._7_1_ = (undefined1)((ulong)PTR___swiftEmptyArrayStorage_1007028e8 >> 0x38);
  uStack_98 = 4;
  uStack_96 = 0;
  uStack_92 = 0;
  uStack_91 = 0;
  _swift_retain(DAT_100782c90);
  FUN_10049d6a0(&uStack_b0,uVar2);
  if (DAT_100759c90 != -1) {
    _swift_once(&DAT_100759c90,FUN_100140ec4);
  }
  uVar2 = DAT_100782c98;
  uStack_a8._0_7_ = 2;
  uStack_a8._7_1_ = 0;
  uStack_b0 = 2;
  _swift_retain(DAT_100782c98);
  FUN_10049d6a0(&uStack_b0,uVar2);
  if (DAT_100759c38 != -1) {
    _swift_once(&DAT_100759c38,FUN_100140648);
  }
  uVar2 = DAT_100782c40;
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0x10101);
  _swift_retain(DAT_100782c40);
  FUN_10049d6a0(&uStack_b0,uVar2);
  if (DAT_100759c48 != -1) {
    _swift_once(&DAT_100759c48,FUN_1001407ac);
  }
  uVar2 = DAT_100782c50;
  puVar5 = &DAT_10075fe18;
  FUN_1000025c4();
  _swift_initStaticObject();
  uStack_b0 = CONCAT71(uStack_b0._1_7_,1);
  auStack_c0[1] = 2;
  auStack_c0[0] = 0xb;
  uStack_a0._0_7_ = 2;
  uStack_a0._7_1_ = 0;
  uStack_a8._0_7_ = 0xb;
  uStack_a8._7_1_ = 0;
  uStack_98 = SUB82(puVar5,0);
  uStack_96 = (undefined4)((ulong)puVar5 >> 0x10);
  uStack_92 = (undefined1)((ulong)puVar5 >> 0x30);
  uStack_91 = (undefined1)((ulong)puVar5 >> 0x38);
  uStack_90 = CONCAT71(uStack_90._1_7_,1);
  uStack_88 = 0x4028000000000000;
  _swift_retain(uVar2);
  FUN_10049d6a0(&uStack_b0,uVar2);
  if (DAT_100759c50 != -1) {
    _swift_once(&DAT_100759c50,FUN_100140894);
  }
  uVar2 = DAT_100782c58;
  uStack_a8._0_7_ = (undefined7)auStack_c0[1];
  uStack_a8._7_1_ = (undefined1)((ulong)auStack_c0[1] >> 0x38);
  uStack_b0 = auStack_c0[0];
  _swift_retain(DAT_100782c58);
  FUN_10049d6a0(&uStack_b0,uVar2);
  if (DAT_100759c58 != -1) {
    _swift_once(&DAT_100759c58,FUN_10014095c);
  }
  uVar2 = DAT_100782c60;
  uStack_a8._0_7_ = (undefined7)auStack_c0[1];
  uStack_a8._7_1_ = (undefined1)((ulong)auStack_c0[1] >> 0x38);
  uStack_b0 = auStack_c0[0];
  _swift_retain(DAT_100782c60);
  FUN_10049d6a0(&uStack_b0,uVar2);
  return 0;
}

