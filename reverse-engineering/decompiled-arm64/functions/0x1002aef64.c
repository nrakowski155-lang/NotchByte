// rea decompile_all
// name: FUN_1002aef64
// address: 0x1002aef64
// body: available
// range: 0x1002aef64-0x1002af083 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002af080 to 0x10032c8c0 FUN_10032c8c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aef64(ulong *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  
  cVar16 = *(char *)((long)param_2 + 0x1f);
  if (-1 < (long)cVar16) {
    lVar21 = 0;
    bVar3 = *(byte *)((long)param_2 + 0x1e);
    bVar4 = *(byte *)((long)param_2 + 6);
    uVar17 = param_2[3];
    bVar5 = *(byte *)((long)param_2 + 0x1d);
    bVar6 = *(byte *)((long)param_2 + 0xb);
    uVar18 = param_2[7];
    bVar7 = *(byte *)((long)param_2 + 10);
    bVar8 = *(byte *)((long)param_2 + 0x1b);
    bVar9 = *(byte *)((long)param_2 + 9);
    bVar10 = *(byte *)((long)param_2 + 0x1a);
    uVar19 = param_2[2];
    uVar2 = *(uint *)((long)param_2 + 0x16);
    bVar11 = *(byte *)((long)param_2 + 7);
    bVar12 = *(byte *)((long)param_2 + 0x15);
    uVar20 = param_2[5];
    uVar1 = param_2[4];
    bVar13 = *(byte *)((long)param_2 + 0xf);
    bVar14 = *(byte *)((long)param_2 + 0xe);
    bVar15 = *(byte *)((long)param_2 + 0xd);
    *param_1 = (ulong)*(byte *)((long)param_2 + 5) << 0x28 | ((ulong)bVar4 & 7) << 0x30 |
               (ulong)*param_2 | (ulong)(byte)param_2[1] << 0x20;
    param_1[1] = ((ulong)(byte)uVar17 & 0x3f) << 0x2d | (ulong)bVar6 << 0x25 | (ulong)bVar7 << 0x1d
                 | (ulong)bVar9 << 0x15 | (ulong)(byte)uVar19 << 0xd | (ulong)bVar11 << 5 |
                 (ulong)(bVar4 >> 3);
    param_1[2] = ((ulong)uVar1 & 0x1ffffff) << 0x1a | (ulong)bVar13 << 0x12 | (ulong)bVar14 << 10 |
                 (ulong)bVar15 << 2 | (ulong)(byte)((byte)uVar17 >> 6);
    param_1[3] = ((ulong)uVar2 & 0xfffffff) << 0x17 | (ulong)bVar12 << 0xf |
                 (ulong)(byte)uVar20 << 7 | (ulong)(uVar1 >> 0x19);
    param_1[4] = (long)cVar16 << 0x2c | (ulong)bVar3 << 0x24 | (ulong)bVar5 << 0x1c |
                 (ulong)(byte)uVar18 << 0x14 | (ulong)bVar8 << 0xc | (ulong)bVar10 << 4 |
                 (ulong)(uVar2 >> 0x1c);
    while (*(ulong *)((long)param_1 + lVar21) < 0x8cccccccccccd) {
      lVar21 = lVar21 + 8;
      if (lVar21 == 0x28) {
        return;
      }
    }
    FUN_10032c898();
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032c8c0();
}

