// rea decompile_all
// name: FUN_1003b5538
// address: 0x1003b5538
// body: available
// range: 0x1003b5538-0x1003b59af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003b57f4) */
/* WARNING: Removing unreachable block (ram,0x0001003b5980) */
/* WARNING: Removing unreachable block (ram,0x0001003b582c) */

void FUN_1003b5538(undefined8 param_1,code *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *pcVar10;
  long lVar11;
  void *pvVar12;
  code *pcVar13;
  long lVar14;
  undefined8 *puVar15;
  long unaff_x22;
  code *pcVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  pcVar17 = *(char **)(unaff_x22 + 0x3d8);
  if (*(long *)(unaff_x22 + 1000) == 0) {
    if (*(long *)(unaff_x22 + 0x1d0) != 0) {
      pvVar12 = *(void **)(unaff_x22 + 0x398);
      FUN_100351770(unaff_x22 + 0x10);
      pcVar13 = (code *)&DAT_100734ab0;
      _swift_allocObject(&DAT_100734ab0,0x138,7);
      _memcpy(pcVar13 + 0x10,pvVar12,0x128);
      if (*pcVar17 == '\x01') {
        _swift_retain(pcVar13);
        pcVar10 = FUN_1003ba02c;
      }
      else {
        pcVar10 = (code *)0x0;
        pcVar13 = (code *)0x0;
      }
      FUN_1003a2ae0(*(undefined8 *)(unaff_x22 + 0x398));
      _swift_release();
      goto LAB_1003b5700;
    }
    iVar2 = *(int *)(*(long *)(unaff_x22 + 0x3d0) + 0x30);
    pcVar16 = (code *)(pcVar17 + iVar2);
    FUN_1003b6c7c(0x40b1940000000000);
    lVar11 = DAT_100772ca8;
    if (pcVar16 == (code *)0x0) {
      uVar4 = *(ulong *)(unaff_x22 + 0x3a8);
      if (uVar4 == 0) {
        if ((*(byte *)(*(long *)(unaff_x22 + 0x3d8) +
                      (long)*(int *)(*(long *)(unaff_x22 + 0x3d0) + 0x34)) & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1,0x1003b59b0);
          (*pcVar13)();
        }
      }
      else {
        lVar14 = *(long *)(unaff_x22 + 0x260);
        if (lVar14 != 0) {
          pcVar13 = *(code **)(unaff_x22 + 0x3b0);
          _swift_unknownObjectRetain();
          if (lVar11 == -1) {
            lVar11 = *(long *)(lVar14 + 0x10);
            uVar18 = DAT_100783630;
            uVar20 = DAT_100783638;
            uVar22 = DAT_100783640;
            uVar3 = DAT_100783648;
          }
          else {
            param_2 = FUN_1003a756c;
            _swift_once(&DAT_100772ca8,FUN_1003a756c);
            lVar11 = *(long *)(lVar14 + 0x10);
            uVar18 = DAT_100783630;
            uVar20 = DAT_100783638;
            uVar22 = DAT_100783640;
            uVar3 = DAT_100783648;
          }
          DAT_100783630 = uVar18;
          DAT_100783638 = uVar20;
          DAT_100783640 = uVar22;
          DAT_100783648 = uVar3;
          if (lVar11 != 0) {
            puVar6 = (undefined8 *)(unaff_x22 + 0x2d0);
            puVar15 = (undefined8 *)(lVar14 + 0x20);
            do {
              uVar8 = *puVar15;
              *(undefined8 *)(unaff_x22 + 0x2d8) = puVar15[1];
              *puVar6 = uVar8;
              uVar9 = puVar15[3];
              uVar8 = puVar15[2];
              uVar21 = puVar15[5];
              uVar19 = puVar15[4];
              uVar24 = puVar15[7];
              uVar23 = puVar15[6];
              *(undefined8 *)(unaff_x22 + 0x310) = puVar15[8];
              *(undefined8 *)(unaff_x22 + 0x2f8) = uVar21;
              *(undefined8 *)(unaff_x22 + 0x2f0) = uVar19;
              *(undefined8 *)(unaff_x22 + 0x308) = uVar24;
              *(undefined8 *)(unaff_x22 + 0x300) = uVar23;
              *(undefined8 *)(unaff_x22 + 0x2e8) = uVar9;
              *(undefined8 *)(unaff_x22 + 0x2e0) = uVar8;
              uVar5 = *(ulong *)(unaff_x22 + 0x2d0);
              param_2 = *(code **)(unaff_x22 + 0x2d8);
              uVar8 = *(undefined8 *)(unaff_x22 + 0x2e0);
              uVar9 = *(undefined8 *)(unaff_x22 + 0x2e8);
              FUN_10034dfa0(uVar5,param_2,uVar8,uVar9,uVar18,uVar20,uVar22,uVar3);
              if ((uVar5 & 1) != 0) {
                FUN_1003414fc(puVar6);
                FUN_1003a7b08(puVar6);
                uVar5 = uVar4;
                FUN_10034dfa0(uVar4,pcVar13,*(undefined8 *)(unaff_x22 + 0x3b8),
                              *(undefined8 *)(unaff_x22 + 0x3c0),puVar6,param_2,uVar8,uVar9);
                _swift_unknownObjectRelease(uVar4);
                _swift_unknownObjectRelease(puVar6);
                param_2 = pcVar13;
                if ((uVar5 & 1) != 0) goto LAB_1003b5740;
                pcVar17 = *(char **)(unaff_x22 + 0x3d8);
                FUN_100351770(unaff_x22 + 0x10);
                cVar1 = *pcVar17;
                pcVar10 = FUN_1003b6e84;
                goto LAB_1003b57d0;
              }
              puVar15 = puVar15 + 9;
              lVar11 = lVar11 + -1;
            } while (lVar11 != 0);
          }
          _swift_unknownObjectRelease(uVar4);
        }
      }
LAB_1003b5740:
      pcVar16 = (code *)(pcVar17 + iVar2);
      FUN_1003b6f44(0x40b1940000000000);
      if (pcVar16 == (code *)0x0) {
        lVar11 = *(long *)(unaff_x22 + 0xe8);
        if (lVar11 == 0) {
          FUN_100351770(unaff_x22 + 0x10);
          pcVar10 = (code *)0x0;
          pcVar13 = (code *)0x0;
        }
        else if (lVar11 == 1) {
          pcVar17 = *(char **)(unaff_x22 + 0x3d8);
          FUN_100351770(unaff_x22 + 0x10);
          cVar1 = *pcVar17;
          pcVar10 = FUN_1003b73c4;
LAB_1003b57d0:
          pcVar13 = (code *)0x0;
          if (cVar1 == '\0') {
            pcVar10 = (code *)0x0;
          }
        }
        else {
          *(undefined8 *)(unaff_x22 + 800) = *(undefined8 *)(unaff_x22 + 0xb8);
          *(undefined8 *)(unaff_x22 + 0x318) = *(undefined8 *)(unaff_x22 + 0xb0);
          *(undefined8 *)(unaff_x22 + 0x330) = *(undefined8 *)(unaff_x22 + 200);
          *(undefined8 *)(unaff_x22 + 0x328) = *(undefined8 *)(unaff_x22 + 0xc0);
          *(undefined8 *)(unaff_x22 + 0x358) = *(undefined8 *)(unaff_x22 + 0xf8);
          *(undefined8 *)(unaff_x22 + 0x350) = *(undefined8 *)(unaff_x22 + 0xf0);
          *(undefined8 *)(unaff_x22 + 0x368) = *(undefined8 *)(unaff_x22 + 0x108);
          *(undefined8 *)(unaff_x22 + 0x360) = *(undefined8 *)(unaff_x22 + 0x100);
          *(undefined8 *)(unaff_x22 + 0x340) = *(undefined8 *)(unaff_x22 + 0xd8);
          *(undefined8 *)(unaff_x22 + 0x338) = *(undefined8 *)(unaff_x22 + 0xd0);
          *(undefined8 *)(unaff_x22 + 0x348) = *(undefined8 *)(unaff_x22 + 0xe0);
          *(undefined1 *)(unaff_x22 + 0x370) = *(undefined1 *)(unaff_x22 + 0x110);
          *(undefined8 *)(unaff_x22 + 0x270) = *(undefined8 *)(unaff_x22 + 0xb8);
          *(undefined8 *)(unaff_x22 + 0x268) = *(undefined8 *)(unaff_x22 + 0xb0);
          *(undefined8 *)(unaff_x22 + 0x280) = *(undefined8 *)(unaff_x22 + 200);
          *(undefined8 *)(unaff_x22 + 0x278) = *(undefined8 *)(unaff_x22 + 0xc0);
          *(undefined8 *)(unaff_x22 + 0x290) = *(undefined8 *)(unaff_x22 + 0xd8);
          *(undefined8 *)(unaff_x22 + 0x288) = *(undefined8 *)(unaff_x22 + 0xd0);
          *(undefined8 *)(unaff_x22 + 0x298) = *(undefined8 *)(unaff_x22 + 0xe0);
          *(long *)(unaff_x22 + 0x2a0) = lVar11;
          *(undefined1 *)(unaff_x22 + 0x2c8) = *(undefined1 *)(unaff_x22 + 0x110);
          *(undefined8 *)(unaff_x22 + 0x2b0) = *(undefined8 *)(unaff_x22 + 0xf8);
          *(undefined8 *)(unaff_x22 + 0x2a8) = *(undefined8 *)(unaff_x22 + 0xf0);
          *(undefined8 *)(unaff_x22 + 0x2c0) = *(undefined8 *)(unaff_x22 + 0x108);
          *(undefined8 *)(unaff_x22 + 0x2b8) = *(undefined8 *)(unaff_x22 + 0x100);
          FUN_100279fb4();
          FUN_100351770(unaff_x22 + 0x10);
          puVar7 = &DAT_100734ad8;
          _swift_allocObject(&DAT_100734ad8,0x71,7);
          uVar18 = *(undefined8 *)(unaff_x22 + 0x318);
          uVar22 = *(undefined8 *)(unaff_x22 + 0x330);
          uVar20 = *(undefined8 *)(unaff_x22 + 0x328);
          *(undefined8 *)(puVar7 + 0x18) = *(undefined8 *)(unaff_x22 + 800);
          *(undefined8 *)(puVar7 + 0x10) = uVar18;
          *(undefined8 *)(puVar7 + 0x28) = uVar22;
          *(undefined8 *)(puVar7 + 0x20) = uVar20;
          uVar18 = *(undefined8 *)(unaff_x22 + 0x338);
          *(undefined8 *)(puVar7 + 0x38) = *(undefined8 *)(unaff_x22 + 0x340);
          *(undefined8 *)(puVar7 + 0x30) = uVar18;
          *(undefined8 *)(puVar7 + 0x40) = *(undefined8 *)(unaff_x22 + 0x348);
          *(long *)(puVar7 + 0x48) = lVar11;
          uVar18 = *(undefined8 *)(unaff_x22 + 0x350);
          uVar22 = *(undefined8 *)(unaff_x22 + 0x368);
          uVar20 = *(undefined8 *)(unaff_x22 + 0x360);
          *(undefined8 *)(puVar7 + 0x58) = *(undefined8 *)(unaff_x22 + 0x358);
          *(undefined8 *)(puVar7 + 0x50) = uVar18;
          *(undefined8 *)(puVar7 + 0x68) = uVar22;
          *(undefined8 *)(puVar7 + 0x60) = uVar20;
          puVar7[0x70] = *(undefined1 *)(unaff_x22 + 0x370);
          pcVar13 = (code *)&DAT_100734b00;
          _swift_allocObject(&DAT_100734b00,0x20,7);
          *(code **)(pcVar13 + 0x10) = FUN_1003ba058;
          *(undefined **)(pcVar13 + 0x18) = puVar7;
          pcVar10 = thunk_FUN_100003730;
        }
        goto LAB_1003b5700;
      }
    }
    pcVar17 = *(char **)(unaff_x22 + 0x3d8);
    FUN_100351770(unaff_x22 + 0x10);
    if (*pcVar17 == '\x01') {
      _swift_retain(param_2);
      pcVar10 = pcVar16;
      pcVar13 = param_2;
    }
    else {
      pcVar10 = (code *)0x0;
      pcVar13 = (code *)0x0;
    }
  }
  else {
    param_2 = *(code **)(unaff_x22 + 0x388);
    FUN_100351770(unaff_x22 + 0x10);
    pcVar16 = *(code **)(unaff_x22 + 1000);
    if (*pcVar17 == '\x01') {
      _swift_retain(param_2);
      pcVar10 = pcVar16;
      pcVar13 = param_2;
    }
    else {
      pcVar10 = (code *)0x0;
      pcVar13 = (code *)0x0;
    }
  }
  FUN_100009ecc(pcVar16,param_2);
LAB_1003b5700:
                    /* WARNING: Could not recover jumptable at 0x0001003b5728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(pcVar10,pcVar13);
  return;
}

