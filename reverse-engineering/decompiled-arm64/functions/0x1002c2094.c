// rea decompile_all
// name: FUN_1002c2094
// address: 0x1002c2094
// body: available
// range: 0x1002c2094-0x1002c22d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c2094(long param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_d0 [8];
  uint local_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  
  if (param_1 != param_2) {
    lVar4 = param_2 + param_3 * 0x80;
    local_d0[1] = *(undefined8 *)(lVar4 + -0x38);
    local_d0[0] = *(undefined8 *)(lVar4 + -0x40);
    local_d0[3] = *(undefined8 *)(lVar4 + -0x28);
    local_d0[2] = *(undefined8 *)(lVar4 + -0x30);
    local_d0[5] = *(undefined8 *)(lVar4 + -0x18);
    local_d0[4] = *(undefined8 *)(lVar4 + -0x20);
    local_d0[7] = *(undefined8 *)(lVar4 + -8);
    local_d0[6] = *(undefined8 *)(lVar4 + -0x10);
    if (param_3 * 2 != 0) {
      uVar3 = 0;
      do {
        lVar4 = 0;
        do {
          uVar7 = *(undefined8 *)((long)local_d0 + lVar4 + 8);
          uVar6 = *(undefined8 *)((long)local_d0 + lVar4);
          uVar9 = ((undefined8 *)(param_2 + lVar4))[1];
          uVar8 = *(undefined8 *)(param_2 + lVar4);
          *(ulong *)((long)local_d0 + lVar4 + 8) =
               CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38),
                        CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                          (byte)((ulong)uVar7 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                   (byte)((ulong)uVar7 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                            (byte)((ulong)uVar7 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar9 >> 0x10) ^
                                                                     (byte)((ulong)uVar7 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar9 >>
                                                                                    8) ^
                                                                              (byte)((ulong)uVar7 >>
                                                                                    8),(byte)uVar9 ^
                                                                                       (byte)uVar7))
                                                           )))));
          *(ulong *)((long)local_d0 + lVar4) =
               CONCAT17((byte)((ulong)uVar8 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                        CONCAT16((byte)((ulong)uVar8 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar8 >> 0x28) ^
                                          (byte)((ulong)uVar6 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar8 >> 0x20) ^
                                                   (byte)((ulong)uVar6 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar8 >> 0x18) ^
                                                            (byte)((ulong)uVar6 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar8 >> 0x10) ^
                                                                     (byte)((ulong)uVar6 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar8 >>
                                                                                    8) ^
                                                                              (byte)((ulong)uVar6 >>
                                                                                    8),(byte)uVar8 ^
                                                                                       (byte)uVar6))
                                                           )))));
          lVar4 = lVar4 + 0x10;
        } while (lVar4 != 0x40);
        local_80 = (uint)local_d0[2];
        uStack_7c = (uint)((ulong)local_d0[2] >> 0x20);
        local_90 = (uint)local_d0[0];
        uStack_8c = (uint)((ulong)local_d0[0] >> 0x20);
        local_70 = (uint)local_d0[4];
        uStack_6c = (uint)((ulong)local_d0[4] >> 0x20);
        local_60 = (uint)local_d0[6];
        uStack_5c = (uint)((ulong)local_d0[6] >> 0x20);
        local_58 = (uint)local_d0[7];
        uStack_54 = (uint)((ulong)local_d0[7] >> 0x20);
        uStack_68 = (uint)local_d0[5];
        uStack_64 = (uint)((ulong)local_d0[5] >> 0x20);
        uStack_88 = (uint)local_d0[1];
        uStack_84 = (uint)((ulong)local_d0[1] >> 0x20);
        uVar5 = 10;
        local_78 = (uint)local_d0[3];
        uStack_74 = (uint)((ulong)local_d0[3] >> 0x20);
        do {
          local_80 = local_80 ^ (local_60 + local_90 >> 0x19 | (local_60 + local_90) * 0x80);
          local_70 = local_70 ^ (local_80 + local_90 >> 0x17 | (local_80 + local_90) * 0x200);
          local_60 = local_60 ^ (local_70 + local_80 >> 0x13 | (local_70 + local_80) * 0x2000);
          uVar1 = local_60 + local_70;
          local_90 = local_90 ^ (uVar1 >> 0xe | uVar1 * 0x40000);
          uStack_6c = uStack_6c ^ (uStack_8c + uStack_7c >> 0x19 | (uStack_8c + uStack_7c) * 0x80);
          uStack_5c = uStack_5c ^ (uStack_6c + uStack_7c >> 0x17 | (uStack_6c + uStack_7c) * 0x200);
          uStack_8c = uStack_8c ^ (uStack_5c + uStack_6c >> 0x13 | (uStack_5c + uStack_6c) * 0x2000)
          ;
          uVar1 = uStack_8c + uStack_5c;
          uStack_7c = uStack_7c ^ (uVar1 >> 0xe | uVar1 * 0x40000);
          local_58 = local_58 ^ (local_78 + uStack_68 >> 0x19 | (local_78 + uStack_68) * 0x80);
          uStack_88 = uStack_88 ^ (local_58 + uStack_68 >> 0x17 | (local_58 + uStack_68) * 0x200);
          local_78 = local_78 ^ (uStack_88 + local_58 >> 0x13 | (uStack_88 + local_58) * 0x2000);
          uVar1 = local_78 + uStack_88;
          uStack_68 = uStack_68 ^ (uVar1 >> 0xe | uVar1 * 0x40000);
          uStack_84 = uStack_84 ^ (uStack_64 + uStack_54 >> 0x19 | (uStack_64 + uStack_54) * 0x80);
          uStack_74 = uStack_74 ^ (uStack_84 + uStack_54 >> 0x17 | (uStack_84 + uStack_54) * 0x200);
          uStack_64 = uStack_64 ^ (uStack_74 + uStack_84 >> 0x13 | (uStack_74 + uStack_84) * 0x2000)
          ;
          uVar1 = uStack_64 + uStack_74;
          uStack_54 = uStack_54 ^ (uVar1 >> 0xe | uVar1 * 0x40000);
          uStack_8c = uStack_8c ^ (uStack_84 + local_90 >> 0x19 | (uStack_84 + local_90) * 0x80);
          uStack_88 = uStack_88 ^ (uStack_8c + local_90 >> 0x17 | (uStack_8c + local_90) * 0x200);
          uStack_84 = uStack_84 ^ (uStack_88 + uStack_8c >> 0x13 | (uStack_88 + uStack_8c) * 0x2000)
          ;
          local_90 = local_90 ^ (uStack_84 + uStack_88 >> 0xe | (uStack_84 + uStack_88) * 0x40000);
          local_78 = local_78 ^ (uStack_7c + local_80 >> 0x19 | (uStack_7c + local_80) * 0x80);
          uStack_74 = uStack_74 ^ (local_78 + uStack_7c >> 0x17 | (local_78 + uStack_7c) * 0x200);
          local_80 = local_80 ^ (uStack_74 + local_78 >> 0x13 | (uStack_74 + local_78) * 0x2000);
          uStack_7c = uStack_7c ^ (local_80 + uStack_74 >> 0xe | (local_80 + uStack_74) * 0x40000);
          uStack_64 = uStack_64 ^ (uStack_68 + uStack_6c >> 0x19 | (uStack_68 + uStack_6c) * 0x80);
          local_70 = local_70 ^ (uStack_64 + uStack_68 >> 0x17 | (uStack_64 + uStack_68) * 0x200);
          uStack_6c = uStack_6c ^ (local_70 + uStack_64 >> 0x13 | (local_70 + uStack_64) * 0x2000);
          uStack_68 = uStack_68 ^ (uStack_6c + local_70 >> 0xe | (uStack_6c + local_70) * 0x40000);
          local_60 = local_60 ^ (uStack_54 + local_58 >> 0x19 | (uStack_54 + local_58) * 0x80);
          uStack_5c = uStack_5c ^ (local_60 + uStack_54 >> 0x17 | (local_60 + uStack_54) * 0x200);
          local_58 = local_58 ^ (uStack_5c + local_60 >> 0x13 | (uStack_5c + local_60) * 0x2000);
          uVar5 = uVar5 - 2;
          uStack_54 = uStack_54 ^ (local_58 + uStack_5c >> 0xe | (local_58 + uStack_5c) * 0x40000);
        } while (2 < uVar5);
        lVar4 = 0;
        do {
          uVar6 = *(undefined8 *)((long)&local_90 + lVar4);
          uVar7 = *(undefined8 *)((long)local_d0 + lVar4 + 8);
          *(ulong *)((long)local_d0 + lVar4 + 8) =
               CONCAT44((int)((ulong)uVar7 >> 0x20) +
                        (int)((ulong)*(undefined8 *)((long)&uStack_88 + lVar4) >> 0x20),
                        (int)uVar7 + (int)*(undefined8 *)((long)&uStack_88 + lVar4));
          *(ulong *)((long)local_d0 + lVar4) =
               CONCAT44((int)((ulong)*(undefined8 *)((long)local_d0 + lVar4) >> 0x20) +
                        (int)((ulong)uVar6 >> 0x20),
                        (int)*(undefined8 *)((long)local_d0 + lVar4) + (int)uVar6);
          lVar4 = lVar4 + 0x10;
        } while (lVar4 != 0x40);
        lVar4 = param_3;
        if ((uVar3 & 1) == 0) {
          lVar4 = 0;
        }
        puVar2 = (undefined8 *)(param_1 + (uVar3 >> 1) * 0x40 + lVar4 * 0x40);
        puVar2[1] = local_d0[1];
        *puVar2 = local_d0[0];
        puVar2[3] = local_d0[3];
        puVar2[2] = local_d0[2];
        puVar2[5] = local_d0[5];
        puVar2[4] = local_d0[4];
        puVar2[7] = local_d0[7];
        puVar2[6] = local_d0[6];
        uVar3 = uVar3 + 1;
        param_2 = param_2 + 0x40;
      } while (uVar3 != param_3 * 2);
    }
    return;
  }
  FUN_10032cd48();
  FUN_1002d82cc();
  return;
}

