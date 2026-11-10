// rea decompile_all
// name: FUN_1002d683c
// address: 0x1002d683c
// body: available
// range: 0x1002d683c-0x1002d6ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1002d683c(undefined8 *param_1,byte *param_2,undefined8 param_3,void *param_4,size_t param_5,
             byte *param_6,ulong param_7,ulong param_8)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  code *pcVar11;
  undefined1 auVar12 [16];
  undefined4 uVar13;
  undefined1 auVar14 [16];
  
  uVar2 = *(uint *)((long)param_1 + 0x14);
  uVar10 = (ulong)uVar2;
  if (0xf - uVar2 == param_5 && (7 < uVar10 || param_8 >> ((uVar10 & 7) << 3) == 0)) {
    pcVar11 = (code *)*param_1;
    uVar13 = *(undefined4 *)(param_1 + 2);
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    bVar3 = ((byte)uVar13 & 0x3e) * '\x04' - 8 | (char)uVar2 - 1U;
    if (param_7 != 0) {
      bVar3 = bVar3 | 0x40;
    }
    *param_2 = bVar3;
    if (param_5 != 0) {
      _memcpy(param_2 + 1,param_4,param_5);
    }
    if (uVar2 != 0) {
      uVar6 = 0;
      do {
        param_2[0xf - (int)uVar6] = (byte)(param_8 >> ((uVar6 & 7) << 3));
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar10);
    }
    pbVar1 = param_2 + 0x10;
    (*pcVar11)(param_2,pbVar1,param_3);
    if (param_7 == 0) {
      uVar10 = 1;
    }
    else {
      bVar3 = (byte)(param_7 >> 8);
      if (param_7 >> 8 < 0xff) {
        *pbVar1 = *pbVar1 ^ bVar3;
        uVar6 = 2;
        lVar7 = 0x11;
      }
      else {
        param_2[0x10] = ~param_2[0x10];
        bVar5 = (byte)(param_7 >> 0x10);
        bVar4 = (byte)(param_7 >> 0x18);
        if (param_7 >> 0x20 == 0) {
          param_2[0x11] = param_2[0x11] ^ 0xfe;
          param_2[0x12] = param_2[0x12] ^ bVar4;
          param_2[0x13] = param_2[0x13] ^ bVar5;
          param_2[0x14] = param_2[0x14] ^ bVar3;
          uVar6 = 6;
          lVar7 = 0x15;
        }
        else {
          param_2[0x11] = ~param_2[0x11];
          auVar12._8_8_ = param_7;
          auVar12._0_8_ = param_7;
          auVar14 = NEON_ushl(auVar12,_DAT_10066ade0,8);
          auVar12 = NEON_ushl(auVar12,_DAT_10066adf0,8);
          uVar13 = *(undefined4 *)(param_2 + 0x12);
          *(uint *)(param_2 + 0x12) =
               CONCAT13((byte)((uint)uVar13 >> 0x18) ^ auVar14[8],
                        CONCAT12((byte)((uint)uVar13 >> 0x10) ^ auVar14[0],
                                 CONCAT11((byte)((uint)uVar13 >> 8) ^ auVar12[8],
                                          (byte)uVar13 ^ auVar12[0])));
          param_2[0x16] = param_2[0x16] ^ bVar4;
          param_2[0x17] = param_2[0x17] ^ bVar5;
          param_2[0x18] = param_2[0x18] ^ bVar3;
          uVar6 = 10;
          lVar7 = 0x19;
        }
      }
      param_2[lVar7] = param_2[lVar7] ^ (byte)param_7;
      uVar10 = 1;
LAB_1002d6a18:
      do {
        uVar9 = param_7;
        pbVar8 = param_6 + 1;
        pbVar1[uVar6] = pbVar1[uVar6] ^ *param_6;
        param_6 = pbVar8;
        param_7 = uVar9 - 1;
        if (uVar6 < 0xf) {
          uVar6 = uVar6 + 1;
          if (uVar9 != 1) goto LAB_1002d6a18;
        }
        (*pcVar11)(pbVar1,pbVar1,param_3);
        uVar6 = 0;
        uVar10 = uVar10 + 1;
      } while (uVar9 != 1);
    }
    if (param_8 < 0xfffffffffffffff1) {
      uVar6 = param_8 + 0xf >> 3 | 1;
      if (CARRY8(uVar10,uVar6)) {
        return 0;
      }
      if (0x2000000000000000 < uVar10 + uVar6) {
        return 0;
      }
      *param_2 = *param_2 & 7;
      return 1;
    }
  }
                    /* WARNING: Read-only address (ram,0x00010066ade0) is written */
                    /* WARNING: Read-only address (ram,0x00010066adf0) is written */
  return 0;
}

