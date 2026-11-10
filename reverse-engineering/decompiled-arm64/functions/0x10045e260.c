// rea decompile_all
// name: FUN_10045e260
// address: 0x10045e260
// body: available
// range: 0x10045e260-0x10045e51b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010045e488) */
/* WARNING: Removing unreachable block (ram,0x00010045e480) */
/* WARNING: Removing unreachable block (ram,0x00010045e498) */

void FUN_10045e260(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  char cVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  byte local_70;
  
  lVar12 = param_2[1];
  lVar11 = *param_2;
  lVar13 = param_2[3];
  local_80 = param_2[2];
  local_70 = *(byte *)(param_2 + 4);
  cVar2 = (char)local_80;
  local_90 = lVar11;
  lStack_88 = lVar12;
  local_78 = lVar13;
  FUN_100478e60(auStack_f0,&local_90);
  FUN_100478e60(auStack_c0,param_3);
  if (cVar2 == '\0') {
    uVar4 = (ulong)(lVar11 != 0);
    if (lVar12 != 0) {
      uVar4 = 2;
    }
  }
  else if (cVar2 == '\x01') {
    uVar4 = lVar12 - lVar11;
    if (SBORROW8(lVar12,lVar11)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045e2d4);
      (*pcVar3)();
    }
  }
  else {
    uVar4 = *(ulong *)(lVar13 + 0x10);
  }
  lVar11 = *param_3;
  lVar12 = param_3[1];
  if ((char)param_3[2] == '\0') {
    uVar10 = uVar4;
    if ((long)uVar4 < 2) {
      uVar10 = 1;
    }
    uVar7 = uVar4 & ((long)uVar4 >> 0x3f ^ 0xffffffffffffffffU);
    if (lVar11 != 0) {
      uVar7 = uVar10;
    }
    if ((long)uVar4 < 3) {
      uVar4 = 2;
    }
    if (lVar12 != 0) {
      uVar7 = uVar4;
    }
  }
  else {
    if ((char)param_3[2] == '\x01') {
      uVar7 = lVar12 - lVar11;
      if (SBORROW8(lVar12,lVar11)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10045e310);
        (*pcVar3)();
      }
    }
    else {
      uVar7 = *(ulong *)(param_3[3] + 0x10);
    }
    if ((long)uVar7 <= (long)uVar4) {
      uVar7 = uVar4;
    }
  }
  FUN_1000a7924(&local_90);
  FUN_1000a7924(param_3);
  uVar4 = 0;
  FUN_10046b678(0,uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU),0,
                PTR___swiftEmptyArrayStorage_1007028e8);
  if (-1 < (long)uVar7) {
    if (uVar7 == 0) {
      FUN_1000360f8(auStack_f0);
      FUN_1000360f8(auStack_c0);
    }
    else {
      uVar10 = 0;
      uVar9 = uVar4;
      do {
        uVar5 = uVar10;
        FUN_10047713c();
        uVar6 = uVar10;
        FUN_10047713c();
        uVar1 = *(ulong *)(uVar9 + 0x10);
        uVar4 = uVar9;
        if (*(ulong *)(uVar9 + 0x18) >> 1 <= uVar1) {
          uVar4 = (ulong)(1 < *(ulong *)(uVar9 + 0x18));
          FUN_10046b678(uVar4,uVar1 + 1,1,uVar9);
        }
        uVar10 = uVar10 + 1;
        *(ulong *)(uVar4 + 0x10) = uVar1 + 1;
        *(ulong *)(uVar4 + uVar1 * 8 + 0x20) = uVar6 | uVar5;
        uVar9 = uVar4;
      } while (uVar7 != uVar10);
      FUN_1000360f8(auStack_f0);
      FUN_1000360f8(auStack_c0);
    }
    if (((local_70 & 1) == 0) && ((char)param_3[4] != '\x01')) {
      FUN_10045be0c();
      uVar8 = 0;
    }
    else {
      FUN_100477310();
      FUN_10045be0c();
      if (*(long *)(uVar4 + 0x10) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
    }
    param_1[1] = 0;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 2) = 2;
    param_1[3] = uVar4;
    *(undefined1 *)(param_1 + 4) = uVar8;
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10045e51c);
  (*pcVar3)();
}

