// rea decompile_all
// name: FUN_10024a9a8
// address: 0x10024a9a8
// body: available
// range: 0x10024a9a8-0x10024ab47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10024a9a8(long param_1,undefined *param_2,undefined *param_3)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_d0;
  undefined *puStack_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined7 local_77;
  undefined1 uStack_70;
  undefined8 uStack_6f;
  
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar6 = *(ulong *)(param_1 + 0x10);
  if (uVar6 != 0) {
    uVar7 = 0;
    do {
      puVar5 = (undefined8 *)(param_1 + 0x20 + uVar7 * 0x70);
      uVar8 = uVar7;
      while( true ) {
        if (uVar6 <= uVar8) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10024ab44);
          (*pcVar2)();
        }
        uStack_88 = puVar5[9];
        local_90 = puVar5[8];
        uStack_80 = puVar5[10];
        uStack_78 = (undefined1)puVar5[0xb];
        uStack_6f = *(undefined8 *)((long)puVar5 + 0x61);
        local_77 = (undefined7)*(undefined8 *)((long)puVar5 + 0x59);
        uStack_70 = (undefined1)((ulong)*(undefined8 *)((long)puVar5 + 0x59) >> 0x38);
        puStack_c8 = (undefined *)puVar5[1];
        local_d0 = *puVar5;
        uStack_b8 = puVar5[3];
        local_c0 = (undefined *)puVar5[2];
        uStack_a8 = puVar5[5];
        local_b0 = puVar5[4];
        uStack_98 = puVar5[7];
        local_a0 = puVar5[6];
        uVar7 = uVar8 + 1;
        if (SCARRY8(uVar8,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10024ab48);
          (*pcVar2)();
        }
        if ((local_c0 != (undefined *)0x0) &&
           (((puStack_c8 == param_2 && (local_c0 == param_3)) ||
            (bVar3 = Swift::_stringCompareWithSmolCheck
                               ((_StringGuts)puStack_c8,(_StringGuts)local_c0,
                                (_StringComparisonResult)(__int8)param_2), bVar3)))) break;
        uVar8 = uVar8 + 1;
        puVar5 = puVar5 + 0xe;
        if (uVar7 == uVar6) {
          return puVar1;
        }
      }
      FUN_100248d4c(&local_d0);
      puVar4 = puVar1;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar4 & 1) == 0) {
        FUN_100250aa8(0,*(long *)(puVar1 + 0x10) + 1,1);
      }
      uVar8 = *(ulong *)(puVar1 + 0x10);
      if (*(ulong *)(puVar1 + 0x18) >> 1 <= uVar8) {
        FUN_100250aa8(1 < *(ulong *)(puVar1 + 0x18),uVar8 + 1,1);
      }
      *(ulong *)(puVar1 + 0x10) = uVar8 + 1;
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x38) = uStack_b8;
      *(undefined **)(puVar1 + uVar8 * 0x70 + 0x30) = local_c0;
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x48) = uStack_a8;
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x40) = local_b0;
      *(undefined **)(puVar1 + uVar8 * 0x70 + 0x28) = puStack_c8;
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x20) = local_d0;
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x81) = uStack_6f;
      *(ulong *)(puVar1 + uVar8 * 0x70 + 0x79) = CONCAT17(uStack_70,local_77);
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x68) = uStack_88;
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x60) = local_90;
      *(ulong *)(puVar1 + uVar8 * 0x70 + 0x78) = CONCAT71(local_77,uStack_78);
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x70) = uStack_80;
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x58) = uStack_98;
      *(undefined8 *)(puVar1 + uVar8 * 0x70 + 0x50) = local_a0;
    } while (uVar7 != uVar6);
  }
  return puVar1;
}

