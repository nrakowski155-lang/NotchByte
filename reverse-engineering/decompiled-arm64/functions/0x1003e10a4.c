// rea decompile_all
// name: FUN_1003e10a4
// address: 0x1003e10a4
// body: available
// range: 0x1003e10a4-0x1003e1217 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003e11f8) */

void FUN_1003e10a4(undefined8 *param_1,undefined8 param_2)

{
  Date DVar1;
  Date DVar2;
  long extraout_x8;
  undefined *puVar3;
  code *pcVar4;
  long lVar5;
  double dVar6;
  undefined auStack_d0 [8];
  undefined8 local_c8;
  undefined8 uStack_c0;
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
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar5 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar3 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar2.unknown = puVar3;
  (**(code **)(lVar5 + 0x10))(puVar3,param_2,DVar1.unknown);
  dVar6 = Foundation::Date::get_timeIntervalSince1970(DVar2);
  dVar6 = (double)(long)dVar6;
  if (0x7fefffffffffffff < (ulong)ABS(dVar6)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e11f0);
    (*pcVar4)();
  }
  if (dVar6 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e11f4);
    (*pcVar4)();
  }
  if (9.223372036854776e+18 <= dVar6) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e11f8);
    (*pcVar4)();
  }
  FUN_100427018(&local_c8,(long)dVar6);
  FUN_100279668(&local_98,0,local_c8,uStack_c0,local_b8,uStack_b0,local_a8,uStack_a0);
  pcVar4 = *(code **)(lVar5 + 8);
  (*pcVar4)(puVar3,DVar1.unknown);
  (*pcVar4)(param_2,DVar1.unknown);
  *param_1 = PTR___swiftEmptyArrayStorage_1007028e8;
  param_1[6] = uStack_70;
  param_1[5] = local_78;
  param_1[8] = uStack_60;
  param_1[7] = local_68;
  param_1[10] = uStack_50;
  param_1[9] = local_58;
  param_1[0xb] = local_48;
  param_1[2] = uStack_90;
  param_1[1] = local_98;
  param_1[4] = uStack_80;
  param_1[3] = local_88;
  return;
}

