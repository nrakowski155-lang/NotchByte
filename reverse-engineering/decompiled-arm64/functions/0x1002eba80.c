// rea decompile_all
// name: FUN_1002eba80
// address: 0x1002eba80
// body: available
// range: 0x1002eba80-0x1002ebcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002eba80(long *param_1,ulong *param_2,ulong *param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  
  uVar2 = *param_3;
  uVar4 = param_3[1];
  uVar3 = param_3[2];
  uVar5 = param_3[3];
  uVar10 = 1;
  uVar11 = 0;
  uVar12 = 0;
  uVar13 = 0;
  uVar14 = 0;
  uVar15 = 0;
  uVar16 = 0;
  uVar17 = 0;
  uVar18 = 0;
  uVar19 = 0;
  uVar26 = uVar2;
  uVar27 = uVar4;
  uVar28 = uVar3;
  uVar29 = uVar5;
  uVar21 = *param_2;
  uVar23 = param_2[1];
  uVar24 = param_2[2];
  uVar25 = param_2[3];
  while (uVar20 = (uVar21 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar21 & 0x5555555555555555) << 1,
        uVar20 = (uVar20 & 0xcccccccccccccccc) >> 2 | (uVar20 & 0x3333333333333333) << 2,
        uVar20 = (uVar20 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f0f0f0f0f) << 4,
        uVar20 = (uVar20 & 0xff00ff00ff00ff00) >> 8 | (uVar20 & 0xff00ff00ff00ff) << 8,
        uVar20 = (uVar20 & 0xffff0000ffff0000) >> 0x10 | (uVar20 & 0xffff0000ffff) << 0x10,
        ((uVar21 != 0 || uVar23 != 0) || uVar24 != 0) || uVar25 != 0) {
    uVar20 = LZCOUNT(uVar20 >> 0x20 | uVar20 << 0x20);
    uVar30 = uVar21;
    uVar31 = uVar23;
    uVar22 = uVar24;
    uVar32 = uVar25;
    if (uVar20 != 0) {
      uVar22 = -uVar20;
      uVar30 = uVar21 >> (uVar20 & 0x3f) | uVar23 << (uVar22 & 0x3f);
      uVar31 = uVar23 >> (uVar20 & 0x3f) | uVar24 << (uVar22 & 0x3f);
      uVar32 = uVar25 >> (uVar20 & 0x3f);
      uVar22 = uVar24 >> (uVar20 & 0x3f) | uVar25 << (uVar22 & 0x3f);
      do {
        if ((uVar10 & 1) != 0) {
          bVar6 = CARRY8(uVar10,uVar2);
          uVar10 = uVar10 + uVar2;
          bVar7 = CARRY8(uVar11,uVar4) || CARRY8(uVar11 + uVar4,(ulong)bVar6);
          uVar11 = uVar11 + uVar4 + (ulong)bVar6;
          bVar8 = CARRY8(uVar12,uVar3) || CARRY8(uVar12 + uVar3,(ulong)bVar7);
          uVar12 = uVar12 + uVar3 + (ulong)bVar7;
          uVar21 = uVar13 + uVar5;
          bVar6 = CARRY8(uVar13,uVar5);
          uVar13 = uVar13 + uVar5 + (ulong)bVar8;
          uVar14 = uVar14 + (bVar6 || CARRY8(uVar21,(ulong)bVar8));
        }
        uVar10 = uVar10 >> 1 | uVar11 << 0x3f;
        uVar11 = uVar11 >> 1 | uVar12 << 0x3f;
        uVar12 = uVar12 >> 1 | uVar13 << 0x3f;
        uVar13 = uVar13 >> 1 | uVar14 << 0x3f;
        uVar14 = uVar14 >> 1;
        uVar20 = uVar20 - 1;
      } while (uVar20 != 0);
    }
    uVar21 = (uVar26 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar26 & 0x5555555555555555) << 1;
    uVar21 = (uVar21 & 0xcccccccccccccccc) >> 2 | (uVar21 & 0x3333333333333333) << 2;
    uVar21 = (uVar21 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar21 = (uVar21 & 0xff00ff00ff00ff00) >> 8 | (uVar21 & 0xff00ff00ff00ff) << 8;
    uVar21 = (uVar21 & 0xffff0000ffff0000) >> 0x10 | (uVar21 & 0xffff0000ffff) << 0x10;
    uVar21 = LZCOUNT(uVar21 >> 0x20 | uVar21 << 0x20);
    if (uVar21 != 0) {
      uVar23 = -uVar21;
      uVar26 = uVar26 >> (uVar21 & 0x3f) | uVar27 << (uVar23 & 0x3f);
      uVar24 = uVar29 << (uVar23 & 0x3f);
      uVar27 = uVar27 >> (uVar21 & 0x3f) | uVar28 << (uVar23 & 0x3f);
      uVar29 = uVar29 >> (uVar21 & 0x3f);
      uVar28 = uVar28 >> (uVar21 & 0x3f) | uVar24;
      do {
        if ((uVar15 & 1) != 0) {
          bVar6 = CARRY8(uVar15,uVar2);
          uVar15 = uVar15 + uVar2;
          bVar7 = CARRY8(uVar16,uVar4) || CARRY8(uVar16 + uVar4,(ulong)bVar6);
          uVar16 = uVar16 + uVar4 + (ulong)bVar6;
          bVar8 = CARRY8(uVar17,uVar3) || CARRY8(uVar17 + uVar3,(ulong)bVar7);
          uVar17 = uVar17 + uVar3 + (ulong)bVar7;
          uVar23 = uVar18 + uVar5;
          bVar6 = CARRY8(uVar18,uVar5);
          uVar18 = uVar18 + uVar5 + (ulong)bVar8;
          uVar19 = uVar19 + (bVar6 || CARRY8(uVar23,(ulong)bVar8));
        }
        uVar15 = uVar15 >> 1 | uVar16 << 0x3f;
        uVar16 = uVar16 >> 1 | uVar17 << 0x3f;
        uVar17 = uVar17 >> 1 | uVar18 << 0x3f;
        uVar18 = uVar18 >> 1 | uVar19 << 0x3f;
        uVar19 = uVar19 >> 1;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    uVar21 = uVar30 - uVar26;
    uVar24 = ~uVar27;
    bVar6 = CARRY8(uVar31 + uVar24,(ulong)(uVar26 <= uVar30));
    uVar23 = uVar31 - (uVar27 + (uVar26 > uVar30));
    uVar20 = ~uVar28;
    bVar7 = CARRY8(uVar22 + uVar20,(ulong)(CARRY8(uVar31,uVar24) || bVar6));
    uVar24 = uVar22 - (uVar28 + (!CARRY8(uVar31,uVar24) && !bVar6));
    uVar25 = uVar32 - (uVar29 + (!CARRY8(uVar22,uVar20) && !bVar7));
    if (CARRY8(uVar32,~uVar29) || CARRY8(uVar32 + ~uVar29,(ulong)(CARRY8(uVar22,uVar20) || bVar7)))
    {
      bVar6 = CARRY8(uVar10,uVar15);
      uVar10 = uVar10 + uVar15;
      bVar7 = CARRY8(uVar11,uVar16) || CARRY8(uVar11 + uVar16,(ulong)bVar6);
      uVar11 = uVar11 + uVar16 + (ulong)bVar6;
      bVar8 = CARRY8(uVar12,uVar17) || CARRY8(uVar12 + uVar17,(ulong)bVar7);
      uVar12 = uVar12 + uVar17 + (ulong)bVar7;
      uVar20 = uVar13 + uVar18;
      bVar6 = CARRY8(uVar13,uVar18);
      uVar13 = uVar13 + uVar18 + (ulong)bVar8;
      uVar14 = uVar14 + uVar19 + (ulong)(bVar6 || CARRY8(uVar20,(ulong)bVar8));
    }
    else {
      bVar7 = uVar30 <= uVar26;
      uVar26 = uVar26 - uVar30;
      uVar21 = ~uVar31;
      bVar6 = CARRY8(uVar27,uVar21);
      bVar8 = CARRY8(uVar27 + uVar21,(ulong)bVar7);
      uVar27 = uVar27 - (uVar31 + !bVar7);
      uVar21 = uVar28 + ~uVar22;
      bVar7 = CARRY8(uVar28,~uVar22);
      uVar28 = uVar28 - (uVar22 + (!bVar6 && !bVar8));
      uVar29 = uVar29 - (uVar32 + (!bVar7 && !CARRY8(uVar21,(ulong)(bVar6 || bVar8))));
      bVar6 = CARRY8(uVar15,uVar10);
      uVar15 = uVar15 + uVar10;
      bVar7 = CARRY8(uVar16,uVar11) || CARRY8(uVar16 + uVar11,(ulong)bVar6);
      uVar16 = uVar16 + uVar11 + (ulong)bVar6;
      bVar8 = CARRY8(uVar17,uVar12) || CARRY8(uVar17 + uVar12,(ulong)bVar7);
      uVar17 = uVar17 + uVar12 + (ulong)bVar7;
      uVar21 = uVar18 + uVar13;
      bVar6 = CARRY8(uVar18,uVar13);
      uVar18 = uVar18 + uVar13 + (ulong)bVar8;
      uVar19 = uVar19 + uVar14 + (ulong)(bVar6 || CARRY8(uVar21,(ulong)bVar8));
      uVar21 = uVar30;
      uVar23 = uVar31;
      uVar24 = uVar22;
      uVar25 = uVar32;
    }
  }
  if (((uVar26 == 1 && uVar27 == 0) && uVar28 == 0) && uVar29 == 0) {
    do {
      uVar24 = uVar18;
      uVar23 = uVar17;
      uVar29 = uVar16;
      uVar28 = uVar15;
      uVar21 = ~uVar4;
      bVar7 = CARRY8(uVar29 + uVar21,(ulong)(uVar2 <= uVar28));
      uVar26 = ~uVar3;
      bVar8 = CARRY8(uVar23 + uVar26,(ulong)(CARRY8(uVar29,uVar21) || bVar7));
      uVar27 = ~uVar5;
      bVar1 = CARRY8(uVar24 + uVar27,(ulong)(CARRY8(uVar23,uVar26) || bVar8));
      uVar10 = uVar19 - 1;
      bVar6 = uVar19 != 0;
      uVar19 = uVar19 - (!CARRY8(uVar24,uVar27) && !bVar1);
      uVar15 = uVar28 - uVar2;
      uVar16 = uVar29 - (uVar4 + (uVar2 > uVar28));
      uVar17 = uVar23 - (uVar3 + (!CARRY8(uVar29,uVar21) && !bVar7));
      uVar18 = uVar24 - (uVar5 + (!CARRY8(uVar23,uVar26) && !bVar8));
    } while (bVar6 || CARRY8(uVar10,(ulong)(CARRY8(uVar24,uVar27) || bVar1)));
    uVar15 = ~uVar29;
    bVar6 = CARRY8(uVar4 + uVar15,(ulong)(uVar28 <= uVar2));
    *param_1 = uVar2 - uVar28;
    param_1[1] = uVar4 - (uVar29 + (uVar28 > uVar2));
    param_1[2] = uVar3 - (uVar23 + (!CARRY8(uVar4,uVar15) && !bVar6));
    param_1[3] = uVar5 - (uVar24 + (!CARRY8(uVar3,~uVar23) &&
                                   !CARRY8(uVar3 + ~uVar23,(ulong)(CARRY8(uVar4,uVar15) || bVar6))))
    ;
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}

