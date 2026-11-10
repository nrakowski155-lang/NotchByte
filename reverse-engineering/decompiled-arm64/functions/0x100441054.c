// rea decompile_all
// name: FUN_100441054
// address: 0x100441054
// body: available
// range: 0x100441054-0x100441153 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100441054(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  code *pcVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long unaff_x21;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  byte bVar14;
  
  lVar5 = param_1;
  FUN_10043305c();
  if ((unaff_x21 == 0) && (param_3 >> 1 != param_2)) {
    if ((long)(param_3 >> 1) <= (long)param_2) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100441154);
      (*pcVar4)();
    }
    if (*(char *)(param_1 + param_2) < '\0') {
      iVar6 = (int)LZCOUNT((int)lVar5);
      if (iVar6 != 0) {
        uVar7 = 0x20 - iVar6;
        lVar1 = 0;
        if ((ulong)uVar7 < 0x19) {
          lVar1 = 0x18 - (ulong)uVar7;
        }
        uVar8 = lVar1 + 7U >> 3;
        auVar11._4_4_ = uVar7;
        auVar11._0_4_ = uVar7;
        auVar11._8_4_ = uVar7;
        auVar11._12_4_ = uVar7;
        auVar13._4_12_ = SUB1612(ZEXT816(0),4);
        auVar13._0_4_ = (int)lVar5;
        uVar7 = (int)uVar8 + 4U & 0xc;
        auVar12[9] = 0;
        auVar12._0_9_ = ram0x000100673200;
        auVar12[10] = 0xff;
        auVar12._11_4_ = 0;
        auVar12[0xf] = 0xff;
        auVar12 = NEON_ushl(auVar12,auVar11,4);
        auVar10[0] = auVar12[0] | (byte)lVar5;
        auVar10[1] = auVar12[1] | (byte)((ulong)lVar5 >> 8);
        auVar10[2] = auVar12[2] | (byte)((ulong)lVar5 >> 0x10);
        auVar10[3] = auVar12[3] | (byte)((ulong)lVar5 >> 0x18);
        auVar10[4] = auVar12[4];
        auVar10[5] = auVar12[5];
        auVar10[6] = auVar12[6];
        auVar10[7] = auVar12[7];
        auVar10[8] = auVar12[8];
        auVar10[9] = auVar12[9];
        auVar10[10] = auVar12[10];
        auVar10[0xb] = auVar12[0xb];
        auVar10[0xc] = auVar12[0xc];
        auVar10[0xd] = auVar12[0xd];
        auVar10[0xe] = auVar12[0xe];
        auVar10[0xf] = auVar12[0xf];
        lVar5 = -(ulong)(uVar7 == 4);
        auVar3[8] = (char)lVar5;
        auVar3._0_8_ = lVar5;
        auVar3[9] = (char)((ulong)lVar5 >> 8);
        auVar3[10] = (char)((ulong)lVar5 >> 0x10);
        auVar3[0xb] = (char)((ulong)lVar5 >> 0x18);
        auVar3[0xc] = (char)((ulong)lVar5 >> 0x20);
        auVar3[0xd] = (char)((ulong)lVar5 >> 0x28);
        auVar3[0xe] = (char)((ulong)lVar5 >> 0x30);
        auVar3[0xf] = (char)((ulong)lVar5 >> 0x38);
        uVar2 = (ulong)(uVar7 != 4) << 2;
        bVar14 = (byte)uVar2;
        auVar9._4_4_ = -(uint)(uVar8 < (bVar14 | 1));
        auVar9._0_4_ = -(uint)(uVar8 < uVar2);
        auVar9._8_4_ = -(uint)(uVar8 < (bVar14 | 2));
        auVar9._12_4_ = -(uint)(uVar8 < (bVar14 | 3));
        auVar10 = auVar10 ^ (auVar10 ^ auVar13 ^ (auVar13 ^ auVar10) & ~auVar3) & auVar9;
        NEON_ext(auVar10,auVar10,8,1);
      }
    }
  }
  return;
}

