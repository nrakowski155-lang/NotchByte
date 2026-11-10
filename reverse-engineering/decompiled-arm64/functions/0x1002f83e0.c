// rea decompile_all
// name: FUN_1002f83e0
// address: 0x1002f83e0
// body: available
// range: 0x1002f83e0-0x1002f86c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f83e0(long *param_1,long *param_2,long *param_3,long *param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  ulong *local_90;
  ulong *puStack_88;
  long local_80;
  long lStack_78;
  ulong *local_70;
  ulong *puStack_68;
  
  if (param_5 == 1) {
    uVar17 = 0;
    uVar21 = 0;
    uVar13 = 0;
    uVar18 = 0;
    uVar15 = 0;
    uVar19 = *(ulong *)*param_4;
    uVar20 = *(ulong *)param_4[1];
    uVar24 = 0x40;
    do {
      uVar6 = -(uVar20 & 1) & *(ulong *)param_3[1];
      uVar4 = uVar6 & (*(ulong *)*param_3 ^ -(uVar19 & 1));
      uVar19 = uVar19 >> 1;
      uVar20 = uVar20 >> 1;
      uVar8 = uVar4 << (uVar17 & 0x3f);
      uVar9 = uVar4 >> (uVar24 & 0x3f);
      uVar10 = uVar6 << (uVar17 & 0x3f);
      uVar11 = uVar6 >> (uVar24 & 0x3f);
      uVar22 = uVar10 ^ uVar21;
      uVar12 = uVar8 ^ uVar18;
      uVar10 = uVar10 ^ uVar18;
      uVar23 = uVar11 ^ uVar13;
      uVar21 = uVar4;
      uVar18 = uVar6;
      if (uVar24 != 0x40) {
        uVar21 = uVar12 & uVar22;
        uVar13 = (uVar9 ^ uVar15) & uVar23;
        uVar18 = uVar22 ^ uVar8 | uVar10;
        uVar15 = uVar23 ^ uVar9 | uVar11 ^ uVar15;
      }
      uVar17 = uVar17 + 1;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
    puVar14 = (ulong *)*param_1;
    puVar16 = (ulong *)param_1[1];
    *puVar14 = uVar21;
    puVar14[1] = uVar13;
    *puVar16 = uVar18;
    puVar16[1] = uVar15;
  }
  else {
    uVar21 = param_5 >> 1;
    uVar24 = param_5 - (param_5 >> 1);
    puVar16 = (ulong *)*param_3;
    puVar14 = (ulong *)param_3[1];
    local_70 = puVar16 + uVar21;
    puStack_68 = puVar14 + uVar21;
    lVar25 = *param_4;
    lVar2 = param_4[1];
    local_80 = lVar25 + uVar21 * 8;
    lStack_78 = lVar2 + uVar21 * 8;
    puStack_88 = (ulong *)param_1[1];
    local_90 = (ulong *)*param_1;
    lVar1 = *param_1;
    lVar3 = param_1[1];
    local_a0 = lVar1 + uVar24 * 8;
    lStack_98 = lVar3 + uVar24 * 8;
    puVar5 = local_90;
    puVar7 = puStack_88;
    uVar17 = uVar21;
    if (param_5 != 0) {
      do {
        uVar18 = *puVar14;
        uVar15 = puVar16[uVar21];
        uVar19 = puVar14[uVar21];
        uVar13 = uVar19 ^ *puVar16;
        *puVar5 = uVar13 & (uVar15 ^ uVar18);
        *puVar7 = uVar13 ^ uVar15 | uVar19 ^ uVar18;
        puVar14 = puVar14 + 1;
        puVar16 = puVar16 + 1;
        uVar17 = uVar17 - 1;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar17 != 0);
      uVar17 = 0;
      do {
        uVar13 = *(ulong *)(lVar2 + uVar17 * 8);
        uVar18 = *(ulong *)(local_80 + uVar17 * 8);
        uVar15 = *(ulong *)(lStack_78 + uVar17 * 8);
        uVar19 = uVar15 ^ *(ulong *)(lVar25 + uVar17 * 8);
        *(ulong *)(local_a0 + uVar17 * 8) = uVar19 & (uVar18 ^ uVar13);
        *(ulong *)(lStack_98 + uVar17 * 8) = uVar19 ^ uVar18 | uVar15 ^ uVar13;
        uVar17 = uVar17 + 1;
      } while (uVar21 != uVar17);
    }
    if (uVar24 != uVar21) {
      local_90[uVar21] = local_70[uVar21];
      puStack_88[uVar21] = puStack_68[uVar21];
      *(undefined8 *)(lVar1 + param_5 * 8) = *(undefined8 *)(local_80 + uVar21 * 8);
      *(undefined8 *)(lVar3 + param_5 * 8) = *(undefined8 *)(lStack_78 + uVar21 * 8);
    }
    lVar25 = uVar24 * 2;
    local_b0 = *param_2 + uVar24 * 0x10;
    lStack_a8 = param_2[1] + uVar24 * 0x10;
    param_5 = param_5 & 0xfffffffffffffffe;
    local_c0 = lVar1 + param_5 * 8;
    lStack_b8 = lVar3 + param_5 * 8;
    FUN_1002f83e0(param_2,&local_b0,&local_90,&local_a0,uVar24);
    FUN_1002f83e0(&local_c0,&local_b0,&local_70,&local_80,uVar24);
    FUN_1002f83e0(param_1,&local_b0,param_3,param_4,uVar21);
    FUN_1002f9d28(param_2,param_1,param_5);
    FUN_1002f9d28(param_2,&local_c0,lVar25);
    if (lVar25 != 0) {
      puVar14 = (ulong *)(lVar1 + uVar21 * 8);
      puVar16 = (ulong *)*param_2;
      puVar5 = (ulong *)param_2[1];
      puVar7 = (ulong *)(lVar3 + uVar21 * 8);
      do {
        uVar21 = *puVar16;
        uVar24 = *puVar5;
        uVar13 = *puVar7;
        uVar17 = uVar24 ^ *puVar14;
        *puVar14 = uVar17 & (uVar21 ^ uVar13);
        *puVar7 = uVar17 ^ uVar21 | uVar24 ^ uVar13;
        lVar25 = lVar25 + -1;
        puVar14 = puVar14 + 1;
        puVar16 = puVar16 + 1;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (lVar25 != 0);
    }
  }
  return;
}

