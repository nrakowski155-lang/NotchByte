// rea decompile_all
// name: FUN_10039a56c
// address: 0x10039a56c
// body: available
// range: 0x10039a56c-0x10039a743 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039a56c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *unaff_x20;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  uVar5 = *unaff_x20;
  uVar7 = *(ulong *)(uVar5 + 0x10);
  if (uVar7 != 0) {
    lVar6 = 0;
    uVar4 = 0;
    uVar8 = *param_2;
    uVar10 = param_2[1];
    uVar9 = param_2[2];
    uVar11 = param_2[3];
    do {
      lVar1 = uVar5 + lVar6;
      uVar3 = *(ulong *)(lVar1 + 0x20);
      FUN_10034dfa0(uVar3,*(undefined8 *)(lVar1 + 0x28),*(undefined8 *)(lVar1 + 0x30),
                    *(undefined8 *)(lVar1 + 0x38),uVar8,uVar10,uVar9,uVar11);
      if ((uVar3 & 1) != 0) {
        if (*(ulong *)(uVar5 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10039a734);
          (*pcVar2)();
        }
        uStack_a8 = *(undefined8 *)(lVar1 + 0x28);
        local_b0 = *(undefined8 *)(lVar1 + 0x20);
        uStack_98 = *(undefined8 *)(lVar1 + 0x38);
        local_a0 = *(undefined8 *)(lVar1 + 0x30);
        uStack_88 = *(undefined8 *)(lVar1 + 0x48);
        local_90 = *(undefined8 *)(lVar1 + 0x40);
        uStack_78 = *(undefined8 *)(lVar1 + 0x58);
        uStack_80 = *(undefined8 *)(lVar1 + 0x50);
        local_70 = *(undefined8 *)(lVar1 + 0x60);
        FUN_1003414fc(&local_b0);
        FUN_1003414fc(param_2);
        uVar7 = uVar5;
        _swift_isUniquelyReferenced_nonNull_native();
        if ((uVar7 & 1) == 0) {
          FUN_100334ebc();
        }
        FUN_10039b86c(param_2,uVar5 + lVar6 + 0x20);
        *unaff_x20 = uVar5;
        goto LAB_10039a6c4;
      }
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 0x48;
    } while (uVar7 != uVar4);
  }
  FUN_1003414fc(param_2);
  uVar7 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar4 = uVar5;
  if ((uVar7 & 1) == 0) {
    uVar4 = 0;
    FUN_100335d30(0,*(long *)(uVar5 + 0x10) + 1,1,uVar5);
  }
  uVar5 = *(ulong *)(uVar4 + 0x10);
  uVar7 = uVar4;
  if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar5) {
    uVar7 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
    FUN_100335d30(uVar7,uVar5 + 1,1,uVar4);
  }
  local_70 = 0;
  *(ulong *)(uVar7 + 0x10) = uVar5 + 1;
  lVar6 = uVar7 + uVar5 * 0x48;
  uVar8 = *param_2;
  *(undefined8 *)(lVar6 + 0x28) = param_2[1];
  *(undefined8 *)(lVar6 + 0x20) = uVar8;
  uVar9 = param_2[3];
  uVar8 = param_2[2];
  uVar11 = param_2[5];
  uVar10 = param_2[4];
  uVar13 = param_2[7];
  uVar12 = param_2[6];
  *(undefined8 *)(lVar6 + 0x60) = param_2[8];
  *(undefined8 *)(lVar6 + 0x48) = uVar11;
  *(undefined8 *)(lVar6 + 0x40) = uVar10;
  *(undefined8 *)(lVar6 + 0x58) = uVar13;
  *(undefined8 *)(lVar6 + 0x50) = uVar12;
  *(undefined8 *)(lVar6 + 0x38) = uVar9;
  *(undefined8 *)(lVar6 + 0x30) = uVar8;
  *unaff_x20 = uVar7;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
LAB_10039a6c4:
  param_1[1] = uStack_a8;
  *param_1 = local_b0;
  param_1[3] = uStack_98;
  param_1[2] = local_a0;
  param_1[5] = uStack_88;
  param_1[4] = local_90;
  param_1[7] = uStack_78;
  param_1[6] = uStack_80;
  param_1[8] = local_70;
  return;
}

