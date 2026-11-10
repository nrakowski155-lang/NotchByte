// rea decompile_all
// name: FUN_10007862c
// address: 0x10007862c
// body: available
// range: 0x10007862c-0x1000787cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10007862c(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  long unaff_x21;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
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
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar6 = *(ulong *)(param_1 + 0x10);
  if (uVar6 != 0) {
    uVar7 = 0;
    lVar8 = 0x20;
    do {
      if (*(ulong *)(param_1 + 0x10) <= uVar7) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1000787d0);
        (*pcVar3)();
      }
      puVar4 = (undefined8 *)(param_1 + lVar8);
      uStack_e8 = puVar4[1];
      local_f0 = *puVar4;
      uStack_d8 = puVar4[3];
      uStack_e0 = puVar4[2];
      uStack_c8 = puVar4[5];
      local_d0 = puVar4[4];
      uStack_b8 = puVar4[7];
      uStack_c0 = puVar4[6];
      local_b0 = local_f0;
      uStack_a8 = uStack_e8;
      uStack_a0 = uStack_e0;
      uStack_98 = uStack_d8;
      local_90 = local_d0;
      uStack_88 = uStack_c8;
      uStack_80 = uStack_c0;
      uStack_78 = uStack_b8;
      FUN_100078a8c(&local_f0);
      puVar4 = &local_b0;
      FUN_1000781dc(puVar4,param_2);
      if (unaff_x21 != 0) {
        uStack_128 = uStack_a8;
        local_130 = local_b0;
        uStack_118 = uStack_98;
        uStack_120 = uStack_a0;
        uStack_108 = uStack_88;
        local_110 = local_90;
        uStack_f8 = uStack_78;
        uStack_100 = uStack_80;
        FUN_100078af0(&local_130);
        _swift_release(puVar2);
        break;
      }
      if (((ulong)puVar4 & 1) == 0) {
        uStack_128 = uStack_a8;
        local_130 = local_b0;
        uStack_118 = uStack_98;
        uStack_120 = uStack_a0;
        uStack_108 = uStack_88;
        local_110 = local_90;
        uStack_f8 = uStack_78;
        uStack_100 = uStack_80;
        FUN_100078af0(&local_130);
      }
      else {
        uStack_128 = uStack_a8;
        local_130 = local_b0;
        uStack_118 = uStack_98;
        uStack_120 = uStack_a0;
        uStack_108 = uStack_88;
        local_110 = local_90;
        uStack_f8 = uStack_78;
        uStack_100 = uStack_80;
        puVar5 = puVar2;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar5 & 1) == 0) {
          FUN_1001b453c(0,*(long *)(puVar2 + 0x10) + 1,1);
        }
        uVar1 = *(ulong *)(puVar2 + 0x10);
        if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
          FUN_1001b453c(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
        }
        *(ulong *)(puVar2 + 0x10) = uVar1 + 1;
        *(undefined8 *)(puVar2 + uVar1 * 0x40 + 0x48) = uStack_108;
        *(undefined8 *)(puVar2 + uVar1 * 0x40 + 0x40) = local_110;
        *(undefined8 *)(puVar2 + uVar1 * 0x40 + 0x58) = uStack_f8;
        *(undefined8 *)(puVar2 + uVar1 * 0x40 + 0x50) = uStack_100;
        *(undefined8 *)(puVar2 + uVar1 * 0x40 + 0x28) = uStack_128;
        *(undefined8 *)(puVar2 + uVar1 * 0x40 + 0x20) = local_130;
        *(undefined8 *)(puVar2 + uVar1 * 0x40 + 0x38) = uStack_118;
        *(undefined8 *)(puVar2 + uVar1 * 0x40 + 0x30) = uStack_120;
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x40;
    } while (uVar6 != uVar7);
  }
  _swift_bridgeObjectRelease(param_1);
  return puVar2;
}

