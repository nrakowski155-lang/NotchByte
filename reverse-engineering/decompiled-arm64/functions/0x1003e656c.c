// rea decompile_all
// name: FUN_1003e656c
// address: 0x1003e656c
// body: available
// range: 0x1003e656c-0x1003e68db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003e68bc) */

void FUN_1003e656c(undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  Date DVar7;
  undefined *puVar8;
  undefined *puVar9;
  Date DVar10;
  undefined *puVar11;
  long extraout_x8;
  long extraout_x12;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  local_130 = param_2;
  DVar7 = Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(DVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar12 = (long)&local_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar12 - extraout_x12;
  puVar8 = &DAT_100773e20;
  FUN_1001be828();
  puVar9 = puVar8;
  _swift_allocObject();
  *(undefined8 *)(puVar9 + 0x18) = 6;
  *(undefined8 *)(puVar9 + 0x10) = 3;
  if (DAT_100772c88 != -1) {
    _swift_once(&DAT_100772c88,FUN_100386ff4);
  }
  uVar5 = DAT_1007835c8;
  uVar4 = DAT_1007835c0;
  uVar3 = DAT_1007835b0;
  *(undefined8 *)(puVar9 + 0x28) = DAT_1007835b8;
  *(undefined8 *)(puVar9 + 0x20) = uVar3;
  *(undefined8 *)(puVar9 + 0x38) = uVar5;
  *(undefined8 *)(puVar9 + 0x30) = uVar4;
  lVar2 = DAT_100772c90;
  _swift_unknownObjectRetain(uVar3);
  if (lVar2 != -1) {
    _swift_once(&DAT_100772c90,FUN_1003870d0);
  }
  uVar5 = DAT_1007835e8;
  uVar4 = DAT_1007835e0;
  uVar3 = DAT_1007835d0;
  *(undefined8 *)(puVar9 + 0x48) = DAT_1007835d8;
  *(undefined8 *)(puVar9 + 0x40) = uVar3;
  *(undefined8 *)(puVar9 + 0x58) = uVar5;
  *(undefined8 *)(puVar9 + 0x50) = uVar4;
  lVar2 = DAT_100772c78;
  _swift_unknownObjectRetain(uVar3);
  if (lVar2 != -1) {
    _swift_once(&DAT_100772c78,FUN_100386dbc);
  }
  uVar4 = DAT_100783588;
  uVar3 = DAT_100783580;
  puVar1 = DAT_100783570;
  uStack_138 = DAT_100783578;
  local_140 = DAT_100783570;
  *(undefined8 *)(puVar9 + 0x68) = DAT_100783578;
  *(undefined **)(puVar9 + 0x60) = puVar1;
  *(undefined8 *)(puVar9 + 0x78) = uVar4;
  *(undefined8 *)(puVar9 + 0x70) = uVar3;
  pcVar13 = *(code **)(lVar15 + 0x10);
  (*pcVar13)(lVar14,local_130,DVar7.unknown);
  (*pcVar13)(lVar12,lVar14,DVar7.unknown);
  DVar10.unknown = local_140;
  _swift_unknownObjectRetain();
  dVar16 = Foundation::Date::get_timeIntervalSince1970(DVar10);
  dVar16 = (double)(long)dVar16;
  if (0x7fefffffffffffff < (ulong)ABS(dVar16)) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e68b4);
    (*pcVar13)();
  }
  if (dVar16 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e68b8);
    (*pcVar13)();
  }
  if (9.223372036854776e+18 <= dVar16) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e68bc);
    (*pcVar13)();
  }
  FUN_100427018(&local_c0,(long)dVar16);
  FUN_100279668(&local_c0,0,local_c0,uStack_b8,local_b0,uStack_a8,local_a0,uStack_98);
  pcVar13 = *(code **)(lVar15 + 8);
  (*pcVar13)(lVar12,DVar7.unknown);
  (*pcVar13)(lVar14,DVar7.unknown);
  uStack_f8 = uStack_98;
  local_100 = local_a0;
  uStack_e8 = uStack_88;
  uStack_f0 = uStack_90;
  uStack_d8 = uStack_78;
  local_e0 = local_80;
  local_d0 = local_70;
  uStack_118 = uStack_b8;
  local_120 = local_c0;
  uStack_108 = uStack_a8;
  local_110 = local_b0;
  puVar11 = puVar8;
  _swift_allocObject(puVar8,0x40,7);
  uVar6 = DAT_1007835c8;
  uVar5 = DAT_1007835c0;
  uVar4 = DAT_1007835b8;
  uVar3 = DAT_1007835b0;
  uStack_148 = 2;
  local_150 = 1;
  uStack_138 = DAT_1007835b8;
  local_140 = (undefined *)DAT_1007835b0;
  *(undefined8 *)(puVar11 + 0x18) = 2;
  *(undefined8 *)(puVar11 + 0x10) = 1;
  *(undefined8 *)(puVar11 + 0x28) = uVar4;
  *(undefined8 *)(puVar11 + 0x20) = uVar3;
  *(undefined8 *)(puVar11 + 0x38) = uVar6;
  *(undefined8 *)(puVar11 + 0x30) = uVar5;
  _swift_allocObject(puVar8,0x40,7);
  uVar6 = DAT_1007835e8;
  uVar5 = DAT_1007835e0;
  uVar4 = DAT_1007835d8;
  uVar3 = DAT_1007835d0;
  uStack_158 = DAT_1007835d8;
  local_160 = DAT_1007835d0;
  *(undefined8 *)(puVar8 + 0x18) = uStack_148;
  *(undefined8 *)(puVar8 + 0x10) = local_150;
  *(undefined8 *)(puVar8 + 0x28) = uVar4;
  *(undefined8 *)(puVar8 + 0x20) = uVar3;
  *(undefined8 *)(puVar8 + 0x38) = uVar6;
  *(undefined8 *)(puVar8 + 0x30) = uVar5;
  _swift_unknownObjectRetain(local_140);
  _swift_unknownObjectRetain(local_160);
  (*pcVar13)(local_130,DVar7.unknown);
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  *param_1 = puVar9;
  param_1[1] = puVar1;
  param_1[7] = uStack_f8;
  param_1[6] = local_100;
  param_1[9] = uStack_e8;
  param_1[8] = uStack_f0;
  param_1[0xb] = uStack_d8;
  param_1[10] = local_e0;
  param_1[3] = uStack_118;
  param_1[2] = local_120;
  param_1[5] = uStack_108;
  param_1[4] = local_110;
  param_1[0xc] = local_d0;
  param_1[0xd] = puVar11;
  param_1[0xe] = puVar8;
  return;
}

