// rea decompile_all
// name: FUN_100305fac
// address: 0x100305fac
// body: available
// range: 0x100305fac-0x1003060e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003060e4 to 0x10032f564 FUN_10032f564 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100305fac(long param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  
  uVar9 = param_1 + ((ulong)(uint)-(int)param_1 & 0x3f);
  if ((uVar9 & 0x3f) == 0) {
    if (*(long *)(uVar9 + 0x48) != 0) {
      FUN_100305d8c(uVar9,uVar9 + 0x38);
    }
    uVar2 = *(int *)(uVar9 + 0x28) + (*(uint *)(uVar9 + 0x24) >> 0x1a);
    uVar11 = uVar2 & 0x3ffffff;
    uVar2 = *(int *)(uVar9 + 0x2c) + (uVar2 >> 0x1a);
    uVar12 = uVar2 & 0x3ffffff;
    uVar2 = *(int *)(uVar9 + 0x30) + (uVar2 >> 0x1a);
    uVar13 = uVar2 & 0x3ffffff;
    uVar3 = *(int *)(uVar9 + 0x34) + (uVar2 >> 0x1a);
    uVar4 = (uVar3 >> 0x1a) * 4 + (uVar3 >> 0x1a) + (*(uint *)(uVar9 + 0x24) & 0x3ffffff);
    uVar1 = uVar4 + 5;
    uVar5 = uVar11 + (uVar1 >> 0x1a);
    uVar6 = uVar12 + (uVar5 >> 0x1a);
    uVar7 = uVar13 + (uVar6 >> 0x1a);
    uVar8 = (uVar3 | 0xfc000000) + (uVar7 >> 0x1a);
    uVar2 = (int)uVar8 >> 0x1f;
    uVar14 = 0xffffffff - uVar2 & 0x3ffffff;
    uVar16 = uVar4 & uVar2 | uVar14 & uVar1;
    uVar1 = uVar11 & uVar2 | uVar14 & uVar5;
    *(uint *)(uVar9 + 0x24) = uVar16;
    *(uint *)(uVar9 + 0x28) = uVar1;
    uVar4 = uVar12 & uVar2 | uVar14 & uVar6;
    uVar5 = uVar13 & uVar2 | uVar14 & uVar7;
    *(uint *)(uVar9 + 0x2c) = uVar4;
    *(uint *)(uVar9 + 0x30) = uVar5;
    uVar3 = 0xffffffff - uVar2 & uVar8 | uVar3 & uVar2 & 0x3ffffff;
    *(uint *)(uVar9 + 0x34) = uVar3;
    uVar16 = uVar16 | uVar1 << 0x1a;
    uVar2 = *(uint *)(uVar9 + 0x58);
    iVar15 = *(int *)(uVar9 + 0x5c);
    uVar17 = (ulong)(uVar1 >> 6 | uVar4 << 0x14) + (ulong)*(uint *)(uVar9 + 0x54) +
             (ulong)CARRY4(uVar16,*(uint *)(uVar9 + 0x50));
    *param_2 = uVar16 + *(uint *)(uVar9 + 0x50);
    param_2[1] = (int)uVar17;
    lVar10 = (ulong)(uVar4 >> 0xc | uVar5 << 0xe) + (ulong)uVar2 + (uVar17 >> 0x20);
    param_2[2] = (int)lVar10;
    param_2[3] = (uVar5 >> 0x12 | uVar3 << 8) + iVar15 + (int)((ulong)lVar10 >> 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032f564();
}

