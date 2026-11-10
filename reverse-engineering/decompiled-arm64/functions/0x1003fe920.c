// rea decompile_all
// name: FUN_1003fe920
// address: 0x1003fe920
// body: available
// range: 0x1003fe920-0x1003ff437 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003fe9e0 to 0x10059d6cc _swift_errorRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003ff2a8 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003ff378 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003ff434 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1003fe920(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  PublicKey PVar7;
  long lVar8;
  
  puVar4 = param_1;
  _swift_getEnumCaseMultiPayload();
  iVar1 = (int)puVar4;
  if (5 < iVar1) {
    if (iVar1 < 9) {
      if ((iVar1 == 6) || (iVar1 == 7)) {
        _swift_bridgeObjectRelease(*param_1);
        uVar5 = param_1[1];
        goto LAB_1003ff368;
      }
      if (iVar1 != 8) {
        return;
      }
LAB_1003fe9ac:
      uVar5 = *param_1;
      goto LAB_1003ff368;
    }
    if (iVar1 != 9) {
      if (iVar1 != 10) {
        if (iVar1 != 0xb) {
          return;
        }
        _swift_errorRelease(*param_1);
        return;
      }
      _swift_bridgeObjectRelease(*param_1);
      lVar8 = 0;
      FUN_1003f25e4();
      iVar1 = *(int *)(lVar8 + 0x14);
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 8));
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x28));
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x48));
      _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x68));
      FUN_100343ffc(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x70),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x78),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x80),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x88),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x90),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x98),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xa0),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xa8),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xb0),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xb8),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xc0),
                    *(undefined1 *)((long)param_1 + (long)iVar1 + 200));
      FUN_100343ffc(*(undefined8 *)((long)param_1 + (long)iVar1 + 0xd0),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xd8),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xe0),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xe8),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xf0),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0xf8),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x100),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x108),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x110),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x118),
                    *(undefined8 *)((long)param_1 + (long)iVar1 + 0x120),
                    *(undefined1 *)((long)param_1 + (long)iVar1 + 0x128));
      _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)iVar1 + 0x130));
      lVar6 = 0;
      FUN_1004220ac();
      iVar2 = *(int *)(lVar6 + 0x28);
      uVar5 = 0;
      FUN_10034cbe8(0);
      lVar8 = (long)param_1 + (long)iVar2 + (long)iVar1;
      _swift_getEnumCaseMultiPayload(lVar8,uVar5);
      iVar3 = (int)lVar8;
      if (iVar3 < 2) {
        if (iVar3 == 0) {
          PVar7.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        }
        else {
          if (iVar3 != 1) goto LAB_1003ff398;
          PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        }
LAB_1003ff384:
        (**(code **)(*(long *)(PVar7.unknown + -8) + 8))
                  ((long)param_1 + (long)iVar2 + (long)iVar1,PVar7.unknown);
      }
      else if (iVar3 == 2) {
        PVar7.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
        goto LAB_1003ff384;
      }
LAB_1003ff398:
      _swift_unknownObjectRelease
                (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x2c) + (long)iVar1));
      _swift_unknownObjectRelease
                (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x30) + (long)iVar1));
      _swift_bridgeObjectRelease
                (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x34) + (long)iVar1));
      lVar8 = 0;
      FUN_100344010();
      _swift_unknownObjectRelease
                (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x14) + (long)iVar1));
      puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x18) + (long)iVar1);
      FUN_10033aac8(*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],puVar4[6],puVar4[7],
                    *(undefined1 *)(puVar4 + 8));
      puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x1c) + (long)iVar1);
      _swift_unknownObjectRelease(*puVar4);
      _swift_unknownObjectRelease(puVar4[4]);
      _swift_unknownObjectRelease
                (*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x20) + (long)iVar1));
      uVar5 = *(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x24) + (long)iVar1);
      goto LAB_1003ff424;
    }
    _swift_unknownObjectRelease(param_1[1]);
    _swift_unknownObjectRelease(param_1[5]);
    _swift_unknownObjectRelease(param_1[9]);
    _swift_bridgeObjectRelease(param_1[0xd]);
    FUN_100343ffc(param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12],param_1[0x13],
                  param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17],param_1[0x18],
                  *(undefined1 *)(param_1 + 0x19));
    FUN_100343ffc(param_1[0x1a],param_1[0x1b],param_1[0x1c],param_1[0x1d],param_1[0x1e],
                  param_1[0x1f],param_1[0x20],param_1[0x21],param_1[0x22],param_1[0x23],
                  param_1[0x24],*(undefined1 *)(param_1 + 0x25));
    _swift_bridgeObjectRelease(param_1[0x26]);
    lVar6 = 0;
    FUN_1004220ac();
    iVar1 = *(int *)(lVar6 + 0x28);
    uVar5 = 0;
    FUN_10034cbe8(0);
    lVar8 = (long)param_1 + (long)iVar1;
    _swift_getEnumCaseMultiPayload(lVar8,uVar5);
    iVar2 = (int)lVar8;
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        PVar7.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      }
      else {
        if (iVar2 != 1) goto LAB_1003ff124;
        PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      }
LAB_1003ff110:
      (**(code **)(*(long *)(PVar7.unknown + -8) + 8))((long)param_1 + (long)iVar1,PVar7.unknown);
    }
    else if (iVar2 == 2) {
      PVar7.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_1003ff110;
    }
LAB_1003ff124:
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x2c)));
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x30)));
    _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x34)));
    lVar8 = 0;
    FUN_100344010();
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x14)));
    puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x18));
    FUN_10033aac8(*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],puVar4[6],puVar4[7],
                  *(undefined1 *)(puVar4 + 8));
    puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x1c));
    _swift_unknownObjectRelease(*puVar4);
    _swift_unknownObjectRelease(puVar4[4]);
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x20)));
    uVar5 = *(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x24));
LAB_1003ff424:
    _swift_unknownObjectRelease(uVar5);
    return;
  }
  if (iVar1 < 3) {
    if (iVar1 != 0) {
      if (iVar1 != 1) {
        if (iVar1 != 2) {
          return;
        }
        _swift_bridgeObjectRelease(*param_1);
        uVar5 = param_1[2];
        goto LAB_1003ff298;
      }
      _swift_unknownObjectRelease(param_1[1]);
      _swift_unknownObjectRelease(param_1[5]);
      _swift_unknownObjectRelease(param_1[9]);
      _swift_bridgeObjectRelease(param_1[0xd]);
      FUN_100343ffc(param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12],
                    param_1[0x13],param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17],
                    param_1[0x18],*(undefined1 *)(param_1 + 0x19));
      FUN_100343ffc(param_1[0x1a],param_1[0x1b],param_1[0x1c],param_1[0x1d],param_1[0x1e],
                    param_1[0x1f],param_1[0x20],param_1[0x21],param_1[0x22],param_1[0x23],
                    param_1[0x24],*(undefined1 *)(param_1 + 0x25));
      _swift_bridgeObjectRelease(param_1[0x26]);
      lVar6 = 0;
      FUN_1004220ac();
      iVar1 = *(int *)(lVar6 + 0x28);
      uVar5 = 0;
      FUN_10034cbe8(0);
      lVar8 = (long)param_1 + (long)iVar1;
      _swift_getEnumCaseMultiPayload(lVar8,uVar5);
      iVar2 = (int)lVar8;
      if (iVar2 < 2) {
        if (iVar2 == 0) {
          PVar7.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        }
        else {
          if (iVar2 != 1) goto LAB_1003ff1f4;
          PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        }
LAB_1003ff1e0:
        (**(code **)(*(long *)(PVar7.unknown + -8) + 8))((long)param_1 + (long)iVar1,PVar7.unknown);
      }
      else if (iVar2 == 2) {
        PVar7.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
        goto LAB_1003ff1e0;
      }
LAB_1003ff1f4:
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x2c)));
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x30)));
      _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x34)));
      lVar8 = 0;
      FUN_100344010();
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x14)));
      puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x18));
      FUN_10033aac8(*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],puVar4[6],puVar4[7],
                    *(undefined1 *)(puVar4 + 8));
      puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x1c));
      _swift_unknownObjectRelease(*puVar4);
      _swift_unknownObjectRelease(puVar4[4]);
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x20)));
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x24)));
      lVar8 = 0;
      FUN_1003f25a8();
      uVar5 = *(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x14) + 8);
LAB_1003ff298:
      _swift_release(uVar5);
      return;
    }
    _swift_unknownObjectRelease(param_1[1]);
    _swift_unknownObjectRelease(param_1[5]);
    _swift_unknownObjectRelease(param_1[9]);
    _swift_bridgeObjectRelease(param_1[0xd]);
    FUN_100343ffc(param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12],param_1[0x13],
                  param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17],param_1[0x18],
                  *(undefined1 *)(param_1 + 0x19));
    FUN_100343ffc(param_1[0x1a],param_1[0x1b],param_1[0x1c],param_1[0x1d],param_1[0x1e],
                  param_1[0x1f],param_1[0x20],param_1[0x21],param_1[0x22],param_1[0x23],
                  param_1[0x24],*(undefined1 *)(param_1 + 0x25));
    _swift_bridgeObjectRelease(param_1[0x26]);
    lVar6 = 0;
    FUN_1004220ac();
    iVar1 = *(int *)(lVar6 + 0x28);
    uVar5 = 0;
    FUN_10034cbe8(0);
    lVar8 = (long)param_1 + (long)iVar1;
    _swift_getEnumCaseMultiPayload(lVar8,uVar5);
    iVar2 = (int)lVar8;
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        PVar7.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      }
      else {
        if (iVar2 != 1) goto LAB_1003fefa0;
        PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      }
LAB_1003fef8c:
      (**(code **)(*(long *)(PVar7.unknown + -8) + 8))((long)param_1 + (long)iVar1,PVar7.unknown);
    }
    else if (iVar2 == 2) {
      PVar7.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_1003fef8c;
    }
LAB_1003fefa0:
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x2c)));
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x30)));
    _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x34)));
    lVar8 = 0;
    FUN_100344010();
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x14)));
    puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x18));
    FUN_10033aac8(*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],puVar4[6],puVar4[7],
                  *(undefined1 *)(puVar4 + 8));
    puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x1c));
    _swift_unknownObjectRelease(*puVar4);
    _swift_unknownObjectRelease(puVar4[4]);
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x20)));
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x24)));
    lVar8 = 0;
    FUN_1003f2594();
LAB_1003ff360:
    iVar1 = *(int *)(lVar8 + 0x14);
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 != 4) {
        if (iVar1 != 5) {
          return;
        }
        goto LAB_1003fe9ac;
      }
      _swift_unknownObjectRelease(param_1[1]);
      _swift_unknownObjectRelease(param_1[5]);
      _swift_unknownObjectRelease(param_1[9]);
      _swift_bridgeObjectRelease(param_1[0xd]);
      FUN_100343ffc(param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12],
                    param_1[0x13],param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17],
                    param_1[0x18],*(undefined1 *)(param_1 + 0x19));
      FUN_100343ffc(param_1[0x1a],param_1[0x1b],param_1[0x1c],param_1[0x1d],param_1[0x1e],
                    param_1[0x1f],param_1[0x20],param_1[0x21],param_1[0x22],param_1[0x23],
                    param_1[0x24],*(undefined1 *)(param_1 + 0x25));
      _swift_bridgeObjectRelease(param_1[0x26]);
      lVar6 = 0;
      FUN_1004220ac();
      iVar1 = *(int *)(lVar6 + 0x28);
      uVar5 = 0;
      FUN_10034cbe8(0);
      lVar8 = (long)param_1 + (long)iVar1;
      _swift_getEnumCaseMultiPayload(lVar8,uVar5);
      iVar2 = (int)lVar8;
      if (iVar2 < 2) {
        if (iVar2 == 0) {
          PVar7.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
        }
        else {
          if (iVar2 != 1) goto LAB_1003ff2c8;
          PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
        }
LAB_1003ff2b4:
        (**(code **)(*(long *)(PVar7.unknown + -8) + 8))((long)param_1 + (long)iVar1,PVar7.unknown);
      }
      else if (iVar2 == 2) {
        PVar7.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
        goto LAB_1003ff2b4;
      }
LAB_1003ff2c8:
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x2c)));
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x30)));
      _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x34)));
      lVar8 = 0;
      FUN_100344010();
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x14)));
      puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x18));
      FUN_10033aac8(*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],puVar4[6],puVar4[7],
                    *(undefined1 *)(puVar4 + 8));
      puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x1c));
      _swift_unknownObjectRelease(*puVar4);
      _swift_unknownObjectRelease(puVar4[4]);
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x20)));
      _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x24)));
      lVar8 = 0;
      FUN_1003f25d0();
      goto LAB_1003ff360;
    }
    _swift_unknownObjectRelease(param_1[1]);
    _swift_unknownObjectRelease(param_1[5]);
    _swift_unknownObjectRelease(param_1[9]);
    _swift_bridgeObjectRelease(param_1[0xd]);
    FUN_100343ffc(param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12],param_1[0x13],
                  param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x17],param_1[0x18],
                  *(undefined1 *)(param_1 + 0x19));
    FUN_100343ffc(param_1[0x1a],param_1[0x1b],param_1[0x1c],param_1[0x1d],param_1[0x1e],
                  param_1[0x1f],param_1[0x20],param_1[0x21],param_1[0x22],param_1[0x23],
                  param_1[0x24],*(undefined1 *)(param_1 + 0x25));
    _swift_bridgeObjectRelease(param_1[0x26]);
    lVar6 = 0;
    FUN_1004220ac();
    iVar1 = *(int *)(lVar6 + 0x28);
    uVar5 = 0;
    FUN_10034cbe8(0);
    lVar8 = (long)param_1 + (long)iVar1;
    _swift_getEnumCaseMultiPayload(lVar8,uVar5);
    iVar2 = (int)lVar8;
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        PVar7.unknown = (undefined *)CryptoKit::P256::Signing::PublicKey::typeMetadataAccessor();
      }
      else {
        if (iVar2 != 1) goto LAB_1003ff058;
        PVar7 = CryptoKit::P384::Signing::PublicKey::typeMetadataAccessor();
      }
LAB_1003ff044:
      (**(code **)(*(long *)(PVar7.unknown + -8) + 8))((long)param_1 + (long)iVar1,PVar7.unknown);
    }
    else if (iVar2 == 2) {
      PVar7.unknown = (undefined *)CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
      goto LAB_1003ff044;
    }
LAB_1003ff058:
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x2c)));
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x30)));
    _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar6 + 0x34)));
    lVar8 = 0;
    FUN_100344010();
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x14)));
    puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x18));
    FUN_10033aac8(*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],puVar4[6],puVar4[7],
                  *(undefined1 *)(puVar4 + 8));
    puVar4 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x1c));
    _swift_unknownObjectRelease(*puVar4);
    _swift_unknownObjectRelease(puVar4[4]);
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x20)));
    _swift_unknownObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x24)));
    lVar8 = 0;
    FUN_1003f25bc();
    _swift_bridgeObjectRelease(*(undefined8 *)((long)param_1 + (long)*(int *)(lVar8 + 0x14)));
    iVar1 = *(int *)(lVar8 + 0x18);
  }
  uVar5 = *(undefined8 *)((long)param_1 + (long)iVar1);
LAB_1003ff368:
  _swift_bridgeObjectRelease(uVar5);
  return;
}

