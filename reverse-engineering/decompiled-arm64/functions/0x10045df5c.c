// rea decompile_all
// name: FUN_10045df5c
// address: 0x10045df5c
// body: available
// range: 0x10045df5c-0x10045e25f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010045e218) */
/* WARNING: Removing unreachable block (ram,0x00010045e1b8) */
/* WARNING: Removing unreachable block (ram,0x00010045e228) */

void FUN_10045df5c(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  char cVar2;
  code *pcVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  char local_70;
  
  lVar10 = param_2[1];
  lVar14 = *param_2;
  lVar11 = param_2[3];
  local_80 = param_2[2];
  local_70 = (char)param_2[4];
  cVar2 = (char)local_80;
  local_90 = lVar14;
  lStack_88 = lVar10;
  local_78 = lVar11;
  FUN_100478e60(auStack_f0,&local_90);
  FUN_100478e60(auStack_c0,param_3);
  if (cVar2 == '\0') {
    uVar5 = (ulong)(lVar14 != 0);
    if (lVar10 != 0) {
      uVar5 = 2;
    }
  }
  else if (cVar2 == '\x01') {
    uVar5 = lVar10 - lVar14;
    if (SBORROW8(lVar10,lVar14)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045dfd0);
      (*pcVar3)();
    }
  }
  else {
    uVar5 = *(ulong *)(lVar11 + 0x10);
  }
  lVar14 = *param_3;
  lVar10 = param_3[1];
  if ((char)param_3[2] == '\0') {
    uVar13 = uVar5;
    if ((long)uVar5 < 2) {
      uVar13 = 1;
    }
    uVar8 = uVar5 & ((long)uVar5 >> 0x3f ^ 0xffffffffffffffffU);
    if (lVar14 != 0) {
      uVar8 = uVar13;
    }
    if ((long)uVar5 < 3) {
      uVar5 = 2;
    }
    if (lVar10 != 0) {
      uVar8 = uVar5;
    }
  }
  else {
    if ((char)param_3[2] == '\x01') {
      uVar8 = lVar10 - lVar14;
      if (SBORROW8(lVar10,lVar14)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10045e00c);
        (*pcVar3)();
      }
    }
    else {
      uVar8 = *(ulong *)(param_3[3] + 0x10);
    }
    if ((long)uVar8 <= (long)uVar5) {
      uVar8 = uVar5;
    }
  }
  FUN_1000a7924(&local_90);
  FUN_1000a7924(param_3);
  uVar5 = 0;
  FUN_10046b678(0,uVar8 & ((long)uVar8 >> 0x3f ^ 0xffffffffffffffffU),0,
                PTR___swiftEmptyArrayStorage_1007028e8);
  if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10045e260);
    (*pcVar3)();
  }
  if (uVar8 != 0) {
    uVar13 = 0;
    uVar12 = uVar5;
    do {
      uVar6 = uVar13;
      FUN_10047713c();
      uVar7 = uVar13;
      FUN_10047713c();
      uVar1 = *(ulong *)(uVar12 + 0x10);
      uVar5 = uVar12;
      if (*(ulong *)(uVar12 + 0x18) >> 1 <= uVar1) {
        uVar5 = (ulong)(1 < *(ulong *)(uVar12 + 0x18));
        FUN_10046b678(uVar5,uVar1 + 1,1,uVar12);
      }
      uVar13 = uVar13 + 1;
      *(ulong *)(uVar5 + 0x10) = uVar1 + 1;
      *(ulong *)(uVar5 + uVar1 * 8 + 0x20) = uVar7 & uVar6;
      uVar12 = uVar5;
    } while (uVar8 != uVar13);
  }
  FUN_1000360f8(auStack_f0);
  FUN_1000360f8(auStack_c0);
  if ((local_70 == '\x01') && ((char)param_3[4] == '\x01')) {
    uVar13 = *(ulong *)(uVar5 + 0x10);
    if (uVar13 != 0) {
      uVar8 = 0;
      lVar14 = uVar5 + 0x20;
      bVar4 = true;
      lVar10 = 1 - uVar13;
      do {
        if (bVar4) {
          if (uVar13 <= uVar8) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10045e258);
            (*pcVar3)();
          }
          lVar11 = *(long *)(lVar14 + uVar8 * 8);
          bVar4 = lVar11 == 0;
          *(long *)(lVar14 + uVar8 * 8) = -lVar11;
          if (lVar10 == 0) break;
        }
        else {
          if (uVar13 <= uVar8) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10045e25c);
            (*pcVar3)();
          }
          *(ulong *)(lVar14 + uVar8 * 8) = ~*(ulong *)(lVar14 + uVar8 * 8);
          if (lVar10 == 0) break;
          bVar4 = false;
        }
        lVar10 = lVar10 + 1;
        uVar8 = uVar8 + 1;
        if (lVar10 == 1) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10045e254);
          (*pcVar3)();
        }
      } while( true );
    }
    FUN_10045be0c();
    if (*(long *)(uVar5 + 0x10) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 1;
    }
  }
  else {
    FUN_10045be0c();
    uVar9 = 0;
  }
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 2;
  param_1[3] = uVar5;
  *(undefined1 *)(param_1 + 4) = uVar9;
  return;
}

