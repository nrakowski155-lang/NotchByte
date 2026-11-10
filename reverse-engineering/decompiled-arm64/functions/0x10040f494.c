// rea decompile_all
// name: FUN_10040f494
// address: 0x10040f494
// body: available
// range: 0x10040f494-0x10040f70b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040f494(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *unaff_x20;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  char local_170;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  char local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  char local_98;
  undefined8 local_90 [3];
  undefined8 local_78;
  
  uVar5 = *unaff_x20;
  uVar6 = *(ulong *)(uVar5 + 0x10);
  uVar3 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar3 == 0) || (uVar4 = *(ulong *)(uVar5 + 0x18) >> 1, uVar4 < uVar6)) {
    FUN_100335c00();
    uVar4 = *(ulong *)(uVar3 + 0x18) >> 1;
    uVar5 = uVar3;
  }
  puVar7 = (undefined8 *)(uVar4 - *(long *)(uVar5 + 0x10));
  puVar2 = local_90;
  FUN_100412dfc(puVar2,uVar5 + *(long *)(uVar5 + 0x10) * 0x48 + 0x20,puVar7,param_1,param_2,param_3)
  ;
  if ((long)puVar2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10040f584);
    (*pcVar1)();
  }
  if (puVar2 != (undefined8 *)0x0) {
    if (SCARRY8(*(long *)(uVar5 + 0x10),(long)puVar2)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10040f5dc);
      (*pcVar1)();
    }
    *(long *)(uVar5 + 0x10) = *(long *)(uVar5 + 0x10) + (long)puVar2;
  }
  if (puVar2 == puVar7) {
    lVar8 = *(long *)(uVar5 + 0x10);
    FUN_100413480(&local_d8);
    while (local_98 != -1) {
      uVar6 = *(ulong *)(uVar5 + 0x18) >> 1;
      uVar3 = uVar5;
      if ((long)uVar6 < lVar8 + 1) {
        uVar3 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
        FUN_100335c00(uVar3,lVar8 + 1,1,uVar5);
        uVar6 = *(ulong *)(uVar3 + 0x18) >> 1;
      }
      if ((local_98 != -1) && (lVar8 < (long)uVar6)) {
        puVar2 = (undefined8 *)(uVar3 + lVar8 * 0x48 + 0x20);
        do {
          uStack_1a8 = uStack_d0;
          local_1b0 = local_d8;
          uStack_198 = uStack_c0;
          local_1a0 = uStack_c8;
          uStack_188 = uStack_b0;
          local_190 = local_b8;
          uStack_178 = uStack_a0;
          uStack_180 = uStack_a8;
          uStack_f8 = uStack_b0;
          local_100 = local_b8;
          uStack_e8 = uStack_a0;
          uStack_f0 = uStack_a8;
          local_e0 = local_98;
          uStack_118 = uStack_d0;
          local_120 = local_d8;
          uStack_108 = uStack_c0;
          uStack_110 = uStack_c8;
          local_170 = local_98;
          FUN_10033aa7c(&local_1b0,FUN_1003415b4);
          FUN_10033aa7c(&local_120,FUN_1003b9bf0);
          puVar2[1] = uStack_1a8;
          *puVar2 = local_1b0;
          *(char *)(puVar2 + 8) = local_170;
          puVar2[5] = uStack_188;
          puVar2[4] = local_190;
          puVar2[7] = uStack_178;
          puVar2[6] = uStack_180;
          puVar2[3] = uStack_198;
          puVar2[2] = local_1a0;
          lVar8 = lVar8 + 1;
          FUN_100413480(&local_d8);
          if (local_98 == -1) break;
          puVar2 = puVar2 + 9;
        } while (lVar8 < (long)uVar6);
      }
      *(long *)(uVar3 + 0x10) = lVar8;
      uVar5 = uVar3;
    }
    FUN_10033aa7c(&local_120,FUN_1003b9bf0);
  }
  _swift_bridgeObjectRelease(local_90[0]);
  _swift_release(local_78);
  *unaff_x20 = uVar5;
  return;
}

