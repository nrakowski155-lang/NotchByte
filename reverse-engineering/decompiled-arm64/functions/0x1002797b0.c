// rea decompile_all
// name: FUN_1002797b0
// address: 0x1002797b0
// body: available
// range: 0x1002797b0-0x100279967 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100279948) */

void FUN_1002797b0(undefined8 *param_1,undefined8 param_2)

{
  Date DVar1;
  Date DVar2;
  undefined *puVar3;
  Date DVar4;
  undefined *puVar5;
  undefined *puVar6;
  long extraout_x8;
  long lVar7;
  code *pcVar8;
  double dVar9;
  undefined auStack_120 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar1.unknown + -8);
  DVar2 = DVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar5 = auStack_120 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_100332888();
  puVar3 = DVar2.unknown;
  FUN_100260c7c();
  DVar4.unknown = puVar5;
  (**(code **)(lVar7 + 0x10))(puVar5,param_2,DVar1.unknown);
  dVar9 = Foundation::Date::get_timeIntervalSince1970(DVar4);
  dVar9 = (double)(long)dVar9;
  if (0x7fefffffffffffff < (ulong)ABS(dVar9)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100279940);
    (*pcVar8)();
  }
  if (dVar9 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100279944);
    (*pcVar8)();
  }
  if (9.223372036854776e+18 <= dVar9) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100279948);
    (*pcVar8)();
  }
  FUN_100427018(&local_b8,(long)dVar9);
  FUN_100279668(&local_b8,0,local_b8,uStack_b0,local_a8,uStack_a0,local_98,uStack_90);
  pcVar8 = *(code **)(lVar7 + 8);
  (*pcVar8)(puVar5,DVar1.unknown);
  uStack_e8 = uStack_90;
  local_f0 = local_98;
  uStack_d8 = uStack_80;
  uStack_e0 = local_88;
  uStack_c8 = uStack_70;
  local_d0 = local_78;
  local_c0 = local_68;
  uStack_108 = uStack_b0;
  local_110 = local_b8;
  uStack_f8 = uStack_a0;
  uStack_100 = local_a8;
  FUN_1003327a8();
  puVar6 = puVar5;
  FUN_1003327c8();
  (*pcVar8)(param_2,DVar1.unknown);
  *param_1 = DVar2.unknown;
  param_1[1] = puVar3;
  param_1[7] = uStack_e8;
  param_1[6] = local_f0;
  param_1[9] = uStack_d8;
  param_1[8] = uStack_e0;
  param_1[0xb] = uStack_c8;
  param_1[10] = local_d0;
  param_1[3] = uStack_108;
  param_1[2] = local_110;
  param_1[5] = uStack_f8;
  param_1[4] = uStack_100;
  param_1[0xc] = local_c0;
  param_1[0xd] = puVar5;
  param_1[0xe] = puVar6;
  return;
}

