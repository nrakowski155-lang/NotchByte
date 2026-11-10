// rea decompile_all
// name: FUN_1004dbe04
// address: 0x1004dbe04
// body: available
// range: 0x1004dbe04-0x1004dc04f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004dbe04(_StringObject param_1,ulong param_2)

{
  code *pcVar1;
  undefined *puVar2;
  UnsafeBufferPointer<__int8> UVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  byte *pbVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined *local_48;
  ulong uStack_40;
  
  uVar5 = param_2 >> 0x38 & 0xf;
  uVar4 = (ulong)param_1.unknown & 0xffffffffffff;
  uVar11 = uVar4;
  if ((param_2 & 0x2000000000000000) != 0) {
    uVar11 = uVar5;
  }
  if (uVar11 == 0) {
    _swift_bridgeObjectRelease(param_2);
    uVar10 = 1;
    puVar2 = (undefined *)0x0;
    goto LAB_1004dbfac;
  }
  if ((param_2 >> 0x3c & 1) == 0) {
    if ((param_2 >> 0x3d & 1) == 0) {
      if (((ulong)param_1.unknown >> 0x3c & 1) == 0) {
        uVar4 = param_2;
        UVar3 = Swift::_StringObject::get_sharedUTF8(param_1);
      }
      else {
        UVar3.unknown = (undefined *)((param_2 & 0xfffffffffffffff) + 0x20);
      }
      uVar10 = (uint)uVar4;
      FUN_10008a0fc(UVar3.unknown);
      uVar11 = (ulong)(uVar10 & 1);
    }
    else {
      uStack_40 = param_2 & 0xffffffffffffff;
      uVar10 = (uint)param_1.unknown & 0xff;
      iVar7 = (int)((ulong)param_1.unknown >> 8);
      local_48 = param_1.unknown;
      if (uVar10 == 0x2b) {
        if (uVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004dc050);
          (*pcVar1)();
        }
        if ((uVar5 == 1) || (uVar10 = iVar7 - 0x30, 9 < (uVar10 & 0xff))) goto LAB_1004dbf80;
        UVar3.unknown = (undefined *)((ulong)uVar10 & 0xff);
        lVar6 = uVar5 - 2;
        if (lVar6 == 0) goto LAB_1004dbf98;
        pbVar8 = (byte *)((ulong)&local_48 | 2);
        do {
          if (((9 < *pbVar8 - 0x30) ||
              (lVar9 = (long)UVar3.unknown * 10,
              SUB168(SEXT816((long)UVar3.unknown) * SEXT816(10),8) != lVar9 >> 0x3f)) ||
             (uVar11 = (ulong)(byte)(*pbVar8 - 0x30), UVar3.unknown = (undefined *)(lVar9 + uVar11),
             SCARRY8(lVar9,uVar11))) goto LAB_1004dbf80;
          uVar11 = 0;
          pbVar8 = pbVar8 + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      else if (uVar10 == 0x2d) {
        if (uVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004dc04c);
          (*pcVar1)();
        }
        if ((uVar5 == 1) || (uVar10 = iVar7 - 0x30, 9 < (uVar10 & 0xff))) {
LAB_1004dbf80:
          uVar11 = 1;
          UVar3.unknown = (undefined *)0x0;
        }
        else {
          UVar3.unknown = (undefined *)-(ulong)(byte)uVar10;
          lVar6 = uVar5 - 2;
          if (lVar6 == 0) {
LAB_1004dbf98:
            uVar11 = 0;
          }
          else {
            pbVar8 = (byte *)((ulong)&local_48 | 2);
            do {
              if (((9 < *pbVar8 - 0x30) ||
                  (lVar9 = (long)UVar3.unknown * 10,
                  SUB168(SEXT816((long)UVar3.unknown) * SEXT816(10),8) != lVar9 >> 0x3f)) ||
                 (uVar11 = (ulong)(byte)(*pbVar8 - 0x30),
                 UVar3.unknown = (undefined *)(lVar9 - uVar11), SBORROW8(lVar9,uVar11)))
              goto LAB_1004dbf80;
              uVar11 = 0;
              pbVar8 = pbVar8 + 1;
              lVar6 = lVar6 + -1;
            } while (lVar6 != 0);
          }
        }
      }
      else {
        if ((uVar5 == 0) || (uVar10 = (uint)param_1.unknown - 0x30, 9 < (uVar10 & 0xff)))
        goto LAB_1004dbf80;
        UVar3.unknown = (undefined *)((ulong)uVar10 & 0xff);
        lVar6 = uVar5 - 1;
        if (lVar6 == 0) goto LAB_1004dbf98;
        pbVar8 = (byte *)((ulong)&local_48 | 1);
        do {
          if (((9 < *pbVar8 - 0x30) ||
              (lVar9 = (long)UVar3.unknown * 10,
              SUB168(SEXT816((long)UVar3.unknown) * SEXT816(10),8) != lVar9 >> 0x3f)) ||
             (uVar11 = (ulong)(byte)(*pbVar8 - 0x30), UVar3.unknown = (undefined *)(lVar9 + uVar11),
             SCARRY8(lVar9,uVar11))) goto LAB_1004dbf80;
          uVar11 = 0;
          pbVar8 = pbVar8 + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
    }
  }
  else {
    uVar11 = param_2;
    FUN_1004dc444(param_1.unknown,param_2,10);
    UVar3.unknown = param_1.unknown;
  }
  _swift_bridgeObjectRelease(param_2);
  uVar10 = (uint)uVar11;
  puVar2 = (undefined *)0x0;
  if ((uVar11 & 1) == 0) {
    puVar2 = UVar3.unknown;
  }
LAB_1004dbfac:
  auVar12._8_4_ = uVar10 & 1;
  auVar12._0_8_ = puVar2;
  auVar12._12_4_ = 0;
  return auVar12;
}

