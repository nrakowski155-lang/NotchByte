// rea decompile_all
// name: FUN_100427018
// address: 0x100427018
// body: available
// range: 0x100427018-0x1004272cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100427018(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  String SVar12;
  
  if (SCARRY8(param_2,-0x38bc5d80)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100427290);
    (*pcVar3)();
  }
  lVar5 = (param_2 + -0x38bc5d80) % 0x15180;
  lVar2 = (param_2 + -0x38bc5d80) / 0x15180 + (lVar5 >> 0x3f);
  lVar6 = lVar2 % 0x23ab1;
  lVar9 = lVar6 + 0x23ab1;
  if (-1 < lVar6) {
    lVar9 = lVar6;
  }
  iVar7 = (int)lVar9 / 0x8eac - (uint)(lVar9 - 0x23ab0U < 0x8eac);
  lVar9 = lVar9 + (long)iVar7 * -0x8eac;
  lVar8 = (long)((int)lVar9 / 0x5b5) - (ulong)(lVar9 - 0x8eadU < 0x5b5);
  lVar9 = lVar9 + (long)(int)lVar8 * -0x5b5;
  lVar10 = (long)((int)lVar9 / 0x16d) - (ulong)(lVar9 - 0x5b4U < 0x16d);
  lVar9 = lVar9 + (long)(int)lVar10 * -0x16d;
  uVar11 = 0xffffffffffffffff;
  do {
    uVar1 = uVar11 + 1;
    if (uVar1 < 0xc) {
      if ((1L << (uVar1 & 0x3f) & 0x6b4U) == 0) {
        if ((1L << (uVar1 & 0x3f) & 0x14aU) == 0) {
          if (uVar1 != 0xb) goto LAB_1004271c8;
          if (lVar9 < 0x1d) goto LAB_1004271dc;
          lVar4 = -0x1d;
          goto LAB_100427164;
        }
        if (lVar9 < 0x1e) goto LAB_1004271dc;
      }
      else if (lVar9 < 0x1f) goto LAB_1004271dc;
      if (9 < uVar11) goto LAB_100427290;
      lVar4 = (&DAT_100672a68)[uVar11];
    }
    else {
LAB_1004271c8:
      if (uVar1 != 0) {
LAB_100427290:
        SVar12.bridgeObject = (void *)0x2;
        SVar12.str = (char *)0xb;
        Swift::_assertionFailure
                  ((StaticString)0x1005a93e0,SVar12,(StaticString)0x0,0xe000000000000000,0x5c1ec0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004272cc);
        (*pcVar3)();
      }
      if (lVar9 < 0x1f) {
LAB_1004271dc:
        lVar4 = uVar11 - 0xb;
        if (uVar11 + 1 < 10) {
          lVar4 = uVar11 + 1;
        }
        lVar10 = (lVar2 / 0x23ab1 + (lVar6 >> 0x3f)) * 400 + (long)iVar7 * 100 + lVar8 * 4 + lVar10;
        if (9 < uVar11 + 1) {
          lVar10 = lVar10 + 1;
        }
        lVar2 = lVar5 + 0x15180;
        if (-1 < lVar5) {
          lVar2 = lVar5;
        }
        *param_1 = lVar10 + 2000;
        param_1[1] = lVar4 + 3;
        param_1[2] = lVar9 + 1;
        param_1[3] = lVar2 / 0xe10;
        param_1[4] = (lVar2 / 0x3c) % 0x3c;
        param_1[5] = lVar2 % 0x3c;
        return;
      }
      lVar4 = -0x1f;
    }
LAB_100427164:
    lVar9 = lVar4 + lVar9;
    uVar11 = uVar11 + 1;
  } while( true );
}

