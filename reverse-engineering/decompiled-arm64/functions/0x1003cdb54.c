// rea decompile_all
// name: FUN_1003cdb54
// address: 0x1003cdb54
// body: available
// range: 0x1003cdb54-0x1003cddcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003cdc58) */

uint FUN_1003cdb54(undefined8 *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 uVar3;
  char cVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 **ppuVar10;
  uint extraout_w8;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  long unaff_x21;
  long lVar15;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  uStack_58 = param_1[5];
  local_60 = param_1[4];
  uStack_48 = param_1[7];
  uStack_50 = param_1[6];
  local_40 = *(undefined1 *)(param_1 + 8);
  uStack_78 = param_1[1];
  local_80 = *param_1;
  uStack_68 = param_1[3];
  uStack_70 = param_1[2];
  uStack_a8 = param_2[5];
  local_b0 = param_2[4];
  uStack_98 = param_2[7];
  uStack_a0 = param_2[6];
  local_90 = *(undefined1 *)(param_2 + 8);
  uStack_c8 = param_2[1];
  local_d0 = *param_2;
  uStack_b8 = param_2[3];
  uStack_c0 = param_2[2];
  puVar6 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_d8 = puVar6;
  FUN_10043af40();
  uVar14 = *puVar6;
  uVar3 = *(undefined1 *)(puVar6 + 1);
  FUN_1003637b8(&local_80);
  FUN_1003cb090(uVar14,uVar3,1,&local_d8,&local_80);
  FUN_100363814(&local_80);
  puVar8 = local_d8;
  if (unaff_x21 == 0) {
    puVar7 = (undefined8 *)0x0;
    FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
    uVar14 = *puVar6;
    uVar3 = *(undefined1 *)(puVar6 + 1);
    local_d8 = puVar7;
    FUN_1003637b8(&local_d0);
    ppuVar10 = &local_d8;
    uVar9 = 1;
    FUN_1003cb090(uVar14,uVar3,1,ppuVar10,&local_d0);
    FUN_100363814(&local_d0);
    puVar6 = local_d8;
    lVar15 = puVar8[2];
    if ((lVar15 == 0) || (local_d8[2] == 0)) {
LAB_1003cdd28:
      _swift_bridgeObjectRetain(local_d8);
      _swift_bridgeObjectRelease(puVar8);
      puVar8 = puVar6;
      FUN_10006ac64(lVar15);
      uVar12 = (ulong)ppuVar10 >> 1;
      if (SBORROW8(uVar12,uVar9)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1003cddcc);
        (*pcVar5)();
      }
      if (uVar12 != uVar9) {
        if ((long)uVar12 <= (long)uVar9) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x1003cddd0);
          (*pcVar5)();
        }
        cVar4 = *(char *)((long)puVar8 + uVar9);
        while (cVar4 == '\0') {
          uVar9 = uVar9 + 1;
          if (uVar9 == uVar12) goto LAB_1003cdd58;
          if ((long)uVar12 <= (long)uVar9) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x1003cddc8);
            (*pcVar5)();
          }
          cVar4 = *(char *)((long)puVar8 + uVar9);
        }
        _swift_bridgeObjectRelease(puVar6);
        _swift_unknownObjectRelease(lVar15);
        uVar11 = 1;
        goto LAB_1003cdc6c;
      }
LAB_1003cdd58:
      _swift_bridgeObjectRelease(puVar6);
      _swift_unknownObjectRelease(lVar15);
    }
    else {
      if (*(byte *)(puVar8 + 4) < *(byte *)(local_d8 + 4)) {
LAB_1003cdcac:
        _swift_bridgeObjectRelease(local_d8);
        _swift_bridgeObjectRelease(puVar8);
        uVar11 = 1;
        goto LAB_1003cdc6c;
      }
      if (*(byte *)(puVar8 + 4) <= *(byte *)(local_d8 + 4)) {
        lVar13 = 0x21;
        do {
          if (((1 - lVar15) + lVar13 == 0x21) || ((1 - local_d8[2]) + lVar13 == 0x21))
          goto LAB_1003cdd28;
          pbVar1 = (byte *)((long)puVar8 + lVar13);
          pbVar2 = (byte *)((long)local_d8 + lVar13);
          if (*pbVar1 < *pbVar2) goto LAB_1003cdcac;
          lVar13 = lVar13 + 1;
        } while (*pbVar1 <= *pbVar2);
      }
      _swift_bridgeObjectRelease(local_d8);
      _swift_bridgeObjectRelease(puVar8);
    }
    uVar11 = 0;
  }
  else {
    _swift_bridgeObjectRelease(local_d8);
    uVar11 = extraout_w8;
  }
LAB_1003cdc6c:
  return uVar11 & 1;
}

