// rea decompile_all
// name: FUN_100305d8c
// address: 0x100305d8c
// body: available
// range: 0x100305d8c-0x100305fab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100305fa8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100305d8c(uint *param_1,ulong *param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_3 < 0x10) goto LAB_100305ee8;
  uVar6 = param_1[9];
  uVar10 = param_1[10];
  uVar12 = param_1[0xb];
  uVar11 = param_1[0xc];
  uVar14 = param_1[0xd];
  do {
    uVar4 = *param_2;
    uVar1 = *param_2;
    uVar5 = *(ulong *)((long)param_2 + 4);
    uVar2 = *(uint *)((long)param_2 + 0xc);
    uVar13 = param_2[1];
    param_2 = param_2 + 2;
    param_3 = param_3 - 0x10;
    uVar6 = uVar6 + ((uint)uVar4 & 0x3ffffff);
    uVar7 = ((uint)(uVar1 >> 0x1a) & 0x3ffffff) + uVar10;
    param_1[9] = uVar6;
    param_1[10] = uVar7;
    uVar8 = ((uint)(uVar5 >> 0x14) & 0x3ffffff) + uVar12;
    uVar9 = uVar11 + ((uint)(uVar13 >> 0xe) & 0x3ffffff);
    param_1[0xb] = uVar8;
    param_1[0xc] = uVar9;
    uVar14 = uVar14 + (uVar2 >> 8) + 0x1000000;
    param_1[0xd] = uVar14;
    while( true ) {
      uVar2 = *param_1;
      uVar3 = param_1[1];
      uVar12 = param_1[7];
      uVar11 = param_1[8];
      uVar13 = (ulong)uVar2 * (ulong)uVar6 + (ulong)uVar11 * (ulong)uVar7 +
               (ulong)uVar12 * (ulong)uVar8 + (ulong)param_1[6] * (ulong)uVar9 +
               (ulong)param_1[5] * (ulong)uVar14;
      uVar5 = (ulong)param_1[2];
      uVar1 = (ulong)uVar2 * (ulong)uVar7 + (ulong)uVar11 * (ulong)uVar8 +
              (ulong)uVar12 * (ulong)uVar9 + (ulong)param_1[6] * (ulong)uVar14 +
              (ulong)uVar3 * (ulong)uVar6 + (uVar13 >> 0x1a);
      uVar10 = (uint)uVar1 & 0x3ffffff;
      uVar1 = (ulong)uVar2 * (ulong)uVar8 + (ulong)uVar11 * (ulong)uVar9 +
              (ulong)uVar12 * (ulong)uVar14 + (ulong)uVar3 * (ulong)uVar7 + uVar5 * uVar6 +
              (uVar1 >> 0x1a & 0xffffffff);
      uVar12 = (uint)uVar1 & 0x3ffffff;
      uVar1 = (ulong)uVar2 * (ulong)uVar9 + (ulong)uVar11 * (ulong)uVar14 +
              (ulong)uVar3 * (ulong)uVar8 + uVar5 * uVar7 + (ulong)param_1[3] * (ulong)uVar6 +
              (uVar1 >> 0x1a & 0xffffffff);
      uVar11 = (uint)uVar1 & 0x3ffffff;
      param_1[0xb] = uVar12;
      param_1[0xc] = uVar11;
      uVar1 = (ulong)uVar2 * (ulong)uVar14 + (ulong)uVar3 * (ulong)uVar9 + uVar5 * uVar8 +
              (ulong)param_1[3] * (ulong)uVar7 + (ulong)param_1[4] * (ulong)uVar6 +
              (uVar1 >> 0x1a & 0xffffffff);
      uVar14 = (uint)uVar1 & 0x3ffffff;
      param_1[0xd] = uVar14;
      uVar6 = (int)(uVar1 >> 0x1a) * 5 + ((uint)uVar13 & 0x3ffffff);
      param_1[9] = uVar6;
      param_1[10] = uVar10;
      if (0xf < param_3) break;
LAB_100305ee8:
      if (param_3 == 0) {
        if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      uVar1 = 0;
      do {
        uVar5 = uVar1;
        *(undefined1 *)((long)&local_48 + uVar5) = *(undefined1 *)((long)param_2 + uVar5);
        uVar1 = uVar5 + 1;
      } while (param_3 != uVar5 + 1);
      *(undefined1 *)((long)&local_48 + param_3) = 1;
      if (uVar5 < 0xe) {
        _bzero((void *)((long)&local_48 + uVar5 + 2),param_3 ^ 0xf);
      }
      param_3 = 0;
      uVar6 = param_1[9] + (local_48 & 0x3ffffff);
      uVar7 = ((uint)(CONCAT44(uStack_44,local_48) >> 0x1a) & 0x3ffffff) + param_1[10];
      uVar8 = ((uint)(CONCAT44(local_40,uStack_44) >> 0x14) & 0x3ffffff) + param_1[0xb];
      uVar9 = param_1[0xc] + ((uint)(CONCAT44(uStack_3c,local_40) >> 0xe) & 0x3ffffff);
      uVar14 = param_1[0xd] + (uStack_3c >> 8);
    }
  } while( true );
}

