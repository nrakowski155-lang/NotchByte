// rea decompile_all
// name: FUN_10013a4fc
// address: 0x10013a4fc
// body: available
// range: 0x10013a4fc-0x10013a9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10013a4fc(double param_1,double param_2,double param_3)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  double *pdVar4;
  long lVar5;
  ulong uVar6;
  double *pdVar7;
  ulong uVar8;
  ulong uVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long unaff_x20;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  double dVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  
  dVar23 = (double)(long)param_1;
  if (dVar23 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a91c);
    (*pcVar2)();
  }
  if (9.223372036854776e+18 <= dVar23) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a920);
    (*pcVar2)();
  }
  dVar25 = (double)(long)param_2;
  if (dVar25 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a924);
    (*pcVar2)();
  }
  if (9.223372036854776e+18 <= dVar25) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a928);
    (*pcVar2)();
  }
  dVar26 = (double)(long)param_3;
  if (((0x7fefffffffffffff < (ulong)ABS(dVar23)) || (0x7fefffffffffffff < (ulong)ABS(dVar25))) ||
     (0x7fefffffffffffff < (ulong)ABS(dVar26))) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a92c);
    (*pcVar2)();
  }
  if (dVar26 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a930);
    (*pcVar2)();
  }
  if (9.223372036854776e+18 <= dVar26) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a934);
    (*pcVar2)();
  }
  uVar17 = (long)dVar23 & 0xff;
  uVar3 = *(ulong *)(*(long *)(unaff_x20 + 0x10) + 0x10);
  if (uVar3 <= uVar17) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a938);
    (*pcVar2)();
  }
  uVar19 = (long)dVar25 & 0xff;
  lVar1 = *(long *)(unaff_x20 + 0x10) + 0x20;
  lVar5 = *(long *)(lVar1 + uVar17 * 8);
  uVar6 = lVar5 + uVar19;
  if (SCARRY8(lVar5,uVar19)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a93c);
    (*pcVar2)();
  }
  if (uVar3 <= uVar6) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a940);
    (*pcVar2)();
  }
  uVar8 = (long)dVar26 & 0xff;
  lVar5 = *(long *)(lVar1 + uVar6 * 8);
  uVar16 = lVar5 + uVar8;
  if (SCARRY8(lVar5,uVar8)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a944);
    (*pcVar2)();
  }
  if (uVar3 <= uVar6 + 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a948);
    (*pcVar2)();
  }
  lVar5 = *(long *)(lVar1 + (uVar6 + 1) * 8);
  uVar6 = lVar5 + uVar8;
  if (SCARRY8(lVar5,uVar8)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a94c);
    (*pcVar2)();
  }
  if (uVar3 <= uVar17 + 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a950);
    (*pcVar2)();
  }
  lVar5 = *(long *)(lVar1 + (uVar17 + 1) * 8);
  uVar17 = lVar5 + uVar19;
  if (SCARRY8(lVar5,uVar19)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a954);
    (*pcVar2)();
  }
  if (uVar3 <= uVar17) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a958);
    (*pcVar2)();
  }
  lVar5 = *(long *)(lVar1 + uVar17 * 8);
  uVar19 = lVar5 + uVar8;
  if (SCARRY8(lVar5,uVar8)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a95c);
    (*pcVar2)();
  }
  if (uVar3 <= uVar17 + 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a960);
    (*pcVar2)();
  }
  lVar5 = *(long *)(lVar1 + (uVar17 + 1) * 8);
  uVar17 = lVar5 + uVar8;
  if (SCARRY8(lVar5,uVar8)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a964);
    (*pcVar2)();
  }
  if (uVar3 <= uVar16) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a968);
    (*pcVar2)();
  }
  uVar9 = *(ulong *)(lVar1 + uVar16 * 8) & 0xf;
  uVar8 = *(ulong *)(*(long *)(unaff_x20 + 0x18) + 0x10);
  if (uVar8 <= uVar9) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a96c);
    (*pcVar2)();
  }
  if (uVar3 <= uVar19) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a970);
    (*pcVar2)();
  }
  uVar18 = *(ulong *)(lVar1 + uVar19 * 8) & 0xf;
  if (uVar8 <= uVar18) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a974);
    (*pcVar2)();
  }
  if (uVar3 <= uVar6) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a978);
    (*pcVar2)();
  }
  uVar20 = *(ulong *)(lVar1 + uVar6 * 8) & 0xf;
  if (uVar8 <= uVar20) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a97c);
    (*pcVar2)();
  }
  if (uVar3 <= uVar17) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a980);
    (*pcVar2)();
  }
  uVar21 = *(ulong *)(lVar1 + uVar17 * 8) & 0xf;
  if (uVar8 <= uVar21) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a984);
    (*pcVar2)();
  }
  if (uVar3 <= uVar16 + 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a988);
    (*pcVar2)();
  }
  uVar16 = *(ulong *)(lVar1 + (uVar16 + 1) * 8) & 0xf;
  if (uVar8 <= uVar16) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a98c);
    (*pcVar2)();
  }
  if (uVar3 <= uVar19 + 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a990);
    (*pcVar2)();
  }
  uVar19 = *(ulong *)(lVar1 + (uVar19 + 1) * 8) & 0xf;
  if (uVar8 <= uVar19) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a994);
    (*pcVar2)();
  }
  if (uVar3 <= uVar6 + 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a998);
    (*pcVar2)();
  }
  uVar6 = *(ulong *)(lVar1 + (uVar6 + 1) * 8) & 0xf;
  if (uVar8 <= uVar6) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a99c);
    (*pcVar2)();
  }
  if (uVar3 <= uVar17 + 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a9a0);
    (*pcVar2)();
  }
  uVar3 = *(ulong *)(lVar1 + (uVar17 + 1) * 8) & 0xf;
  if (uVar3 < uVar8) {
    lVar1 = *(long *)(unaff_x20 + 0x18) + 0x20;
    pdVar10 = (double *)(lVar1 + uVar9 * 0x18);
    pdVar11 = (double *)(lVar1 + uVar18 * 0x18);
    pdVar12 = (double *)(lVar1 + uVar20 * 0x18);
    pdVar13 = (double *)(lVar1 + uVar21 * 0x18);
    pdVar14 = (double *)(lVar1 + uVar16 * 0x18);
    pdVar15 = (double *)(lVar1 + uVar19 * 0x18);
    pdVar7 = (double *)(lVar1 + uVar6 * 0x18);
    param_1 = param_1 - dVar23;
    param_2 = param_2 - dVar25;
    param_3 = param_3 - dVar26;
    dVar30 = param_3 + -1.0;
    dVar22 = ((param_1 * 6.0 + -15.0) * param_1 + 10.0) * param_1 * param_1 * param_1;
    dVar24 = param_2 * param_2 * param_2 * ((param_2 * 6.0 + -15.0) * param_2 + 10.0);
    pdVar4 = (double *)(lVar1 + uVar3 * 0x18);
    auVar28 = NEON_fmov(0xbff0000000000000,8);
    dVar27 = param_1 + auVar28._0_8_;
    dVar29 = param_2 + auVar28._8_8_;
    auVar32._0_8_ = param_1 * *pdVar14;
    auVar32._8_8_ = param_2 * pdVar10[1];
    auVar28 = NEON_ext(auVar32,auVar32,8,1);
    dVar23 = param_1 * *pdVar10 + auVar28._0_8_ + param_3 * pdVar10[2];
    dVar31 = param_2 * pdVar14[1] + auVar28._8_8_ + dVar30 * pdVar14[2];
    dVar23 = dVar23 + ((*pdVar11 * dVar27 + pdVar11[1] * param_2 + param_3 * pdVar11[2]) - dVar23) *
                      dVar22;
    dVar31 = dVar31 + ((*pdVar15 * dVar27 + pdVar15[1] * param_2 + dVar30 * pdVar15[2]) - dVar31) *
                      dVar22;
    dVar25 = *pdVar12 * param_1 + pdVar12[1] * dVar29 + param_3 * pdVar12[2];
    dVar26 = *pdVar7 * param_1 + pdVar7[1] * dVar29 + dVar30 * pdVar7[2];
    auVar28._0_8_ = dVar27 * *pdVar4;
    auVar28._8_8_ = dVar29 * pdVar13[1];
    auVar28 = NEON_ext(auVar28,auVar28,8,1);
    dVar23 = dVar23 + ((dVar25 + ((dVar27 * *pdVar13 + auVar28._0_8_ + param_3 * pdVar13[2]) -
                                 dVar25) * dVar22) - dVar23) * dVar24;
    return dVar23 + param_3 * param_3 * param_3 * (param_3 * (param_3 * 6.0 + -15.0) + 10.0) *
                    ((dVar31 + ((dVar26 + ((dVar29 * pdVar4[1] + auVar28._8_8_ + dVar30 * pdVar4[2])
                                          - dVar26) * dVar22) - dVar31) * dVar24) - dVar23);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10013a9a4);
  (*pcVar2)();
}

