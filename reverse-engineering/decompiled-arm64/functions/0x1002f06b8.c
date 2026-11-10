// rea decompile_all
// name: FUN_1002f06b8
// address: 0x1002f06b8
// body: available
// range: 0x1002f06b8-0x1002f1343 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f1188 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f06b8(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char *pcVar7;
  size_t sVar8;
  FILE *pFVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  long local_7b8;
  undefined1 auStack_7b0 [12];
  undefined1 auStack_7a4 [244];
  undefined1 auStack_6b0 [32];
  undefined1 auStack_690 [32];
  undefined1 auStack_670 [32];
  undefined1 auStack_650 [32];
  undefined1 auStack_630 [32];
  undefined8 local_610;
  undefined8 uStack_608;
  undefined7 uStack_600;
  undefined1 local_5f9;
  undefined7 uStack_5f8;
  undefined1 local_5f1;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined1 auStack_4e8 [32];
  undefined1 auStack_4c8 [256];
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined1 auStack_3b0 [256];
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined1 auStack_2a0 [584];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002d2ea4(auStack_2a0);
  local_2a8 = 0;
  local_2b0 = 0;
  iVar1 = 0x665ce8;
  FUN_1002c27bc(&DAT_100665ce8,0x80,auStack_7a4);
  if (iVar1 == 0) {
    thunk_FUN_1002c4720(&DAT_100665cf8,auStack_3b0,0x20,auStack_7a4,&local_2b0,1);
    iVar1 = 0x665d18;
    FUN_1002f049c(&DAT_100665d18,auStack_3b0,0x20,"AES-CBC-encrypt KAT");
    if (iVar1 == 0) goto LAB_1002f072c;
    local_2a8 = 0;
    local_2b0 = 0;
    iVar1 = 0x665ce8;
    FUN_1002c27e0(&DAT_100665ce8,0x80,auStack_7a4);
    if (iVar1 != 0) {
      pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
      pcVar7 = "AES_set_decrypt_key failed.\n";
      goto LAB_1002f0720;
    }
    thunk_FUN_1002c4720(&DAT_100665d38,auStack_3b0,0x20,auStack_7a4,&local_2b0,0);
    puVar14 = &DAT_100665d58;
    FUN_1002f049c(&DAT_100665d58,auStack_3b0,0x20,"AES-CBC-decrypt KAT");
    if ((int)puVar14 == 0) goto LAB_1002f072c;
    local_3c0 = 0;
    local_3c8 = 0;
    local_3b8 = 0;
    FUN_1002d49e8();
    puVar10 = auStack_2a0;
    FUN_1002d2f40(puVar10,puVar14,&DAT_100665ce8,0x10,0,0);
    if ((int)puVar10 == 0) {
      pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
      pcVar7 = "EVP_AEAD_CTX_init for AES-128-GCM failed.\n";
LAB_1002f1110:
      sVar8 = 0x2a;
      goto LAB_1002f0724;
    }
    FUN_1002d49e8();
    FUN_1002d2e8c();
    puVar2 = auStack_2a0;
    FUN_1002d30a4(puVar2,auStack_3b0,auStack_7b0,0x100,&local_3c8,puVar10,&DAT_100665d78,0x20,0,0);
    if ((int)puVar2 == 0) {
LAB_1002f10e4:
      pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
      pcVar7 = "EVP_AEAD_CTX_seal for AES-128-GCM failed.\n";
      goto LAB_1002f1110;
    }
    puVar14 = &DAT_100665d98;
    FUN_1002f049c(&DAT_100665d98,auStack_3b0,0x30,"AES-GCM-encrypt KAT");
    if ((int)puVar14 == 0) goto LAB_1002f10e4;
    FUN_1002d49e8();
    FUN_1002d2e8c();
    puVar10 = auStack_2a0;
    FUN_1002d32f8(puVar10,auStack_3b0,auStack_7b0,0x100,&local_3c8,puVar14,&DAT_100665dc8,0x30,0,0);
    if ((int)puVar10 == 0) {
LAB_1002f1118:
      pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
      pcVar7 = "AES-GCM-decrypt KAT failed because EVP_AEAD_CTX_open failed.\n";
      sVar8 = 0x3d;
      goto LAB_1002f0724;
    }
    iVar1 = 0x665df8;
    FUN_1002f049c(&DAT_100665df8,auStack_3b0,0x20,"AES-GCM-decrypt KAT");
    if (iVar1 == 0) goto LAB_1002f1118;
    FUN_1002f1380(&DAT_100665e18,0x10,auStack_3b0);
    iVar1 = 0x665e28;
    FUN_1002f049c(&DAT_100665e28,auStack_3b0,0x14,"SHA-1 KAT");
    if ((((iVar1 == 0) || (FUN_1002f0428(), iVar1 == 0)) || (FUN_1002f05ac(), iVar1 == 0)) ||
       (FUN_1002f0620(), iVar1 == 0)) goto LAB_1002f072c;
    puVar10 = auStack_4e8;
    FUN_1002ebd28(puVar10,&DAT_100665e3c,&DAT_100665e6c,0x12);
    if ((int)puVar10 == 0) {
LAB_1002f1134:
      pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
      pcVar7 = "CTR-DRBG failed.\n";
      sVar8 = 0x11;
      goto LAB_1002f0724;
    }
    puVar10 = auStack_4e8;
    FUN_1002ebfc8(puVar10,auStack_3b0,0x40,&DAT_100665e7e,0x10);
    if ((int)puVar10 == 0) goto LAB_1002f1134;
    iVar1 = 0x665e8e;
    FUN_1002f049c(&DAT_100665e8e,auStack_3b0,0x40,"DRBG Generate KAT");
    if (iVar1 == 0) goto LAB_1002f1134;
    puVar10 = auStack_4e8;
    FUN_1002ebe18(puVar10,&DAT_100665ece,&DAT_100665e7e,0x10);
    if ((int)puVar10 == 0) goto LAB_1002f1134;
    puVar10 = auStack_4e8;
    FUN_1002ebfc8(puVar10,auStack_3b0,0x40,&DAT_100665e7e,0x10);
    if ((int)puVar10 == 0) goto LAB_1002f1134;
    iVar1 = 0x665efe;
    FUN_1002f049c(&DAT_100665efe,auStack_3b0,0x40,"DRBG-reseed KAT");
    if (iVar1 == 0) goto LAB_1002f1134;
    FUN_1002ec1a4(auStack_4e8);
    uStack_508 = 0;
    local_510 = 0;
    uStack_4f8 = 0;
    uStack_500 = 0;
    uStack_528 = 0;
    local_530 = 0;
    uStack_518 = 0;
    uStack_520 = 0;
    uStack_548 = 0;
    local_550 = 0;
    uStack_538 = 0;
    uStack_540 = 0;
    uStack_568 = 0;
    local_570 = 0;
    uStack_558 = 0;
    uStack_560 = 0;
    uStack_588 = 0;
    local_590 = 0;
    uStack_578 = 0;
    uStack_580 = 0;
    uStack_5a8 = 0;
    local_5b0 = 0;
    uStack_598 = 0;
    uStack_5a0 = 0;
    uStack_5c8 = 0;
    local_5d0 = 0;
    uStack_5b8 = 0;
    uStack_5c0 = 0;
    uStack_5e8 = 0;
    local_5f0 = 0;
    uStack_5d8 = 0;
    uStack_5e0 = 0;
    uStack_608 = 0;
    local_610 = 0;
    uStack_5f8 = 0;
    local_5f1 = 0;
    uStack_600 = 0;
    local_5f9 = 0;
    puVar11 = &local_610;
    FUN_1002f049c(puVar11,auStack_4e8,0x120,"DRBG Clear KAT");
    iVar1 = (int)puVar11;
    if (iVar1 == 0) goto LAB_1002f072c;
    FUN_1002d886c();
    FUN_1002f59a0();
    if (iVar1 == 0) {
LAB_1002f1150:
      pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
      pcVar7 = "TLS KDF failed.\n";
      sVar8 = 0x10;
      goto LAB_1002f0724;
    }
    iVar1 = 0x665f8d;
    FUN_1002f049c(&DAT_100665f8d,auStack_630,0x20,"TLS10-KDF KAT");
    if (iVar1 == 0) goto LAB_1002f1150;
    FUN_1002d869c();
    FUN_1002f59a0();
    if (iVar1 == 0) goto LAB_1002f1150;
    puVar14 = &DAT_100665fcd;
    FUN_1002f049c(&DAT_100665fcd,auStack_650,0x20,"TLS12-KDF KAT");
    if ((int)puVar14 == 0) goto LAB_1002f1150;
    FUN_1002d869c();
    puVar10 = auStack_670;
    FUN_1002e6904(puVar10,&local_7b8,puVar14,&DAT_100665fed,0x20,&DAT_10066600d,0x10);
    if (((int)puVar10 == 0) || (local_7b8 != 0x20)) {
LAB_1002f116c:
      pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
      pcVar7 = "TLS13-KDF failed.\n";
      sVar8 = 0x12;
      goto LAB_1002f0724;
    }
    FUN_1002d869c();
    puVar2 = auStack_690;
    FUN_1002f5d14(puVar2,0x20,puVar10,auStack_670,0x20,"c e traffic",0xb,&DAT_100666029,0x20);
    if ((int)puVar2 == 0) goto LAB_1002f116c;
    puVar14 = &DAT_100666049;
    FUN_1002f049c(&DAT_100666049,auStack_690,0x20,"CRYPTO_tls13_hkdf_expand_label");
    if ((int)puVar14 == 0) goto LAB_1002f116c;
    FUN_1002d869c();
    puVar10 = auStack_6b0;
    FUN_1002e6868(puVar10,0x20,puVar14,&DAT_100666069,0x20,&DAT_100666089,0x20,&DAT_1006660a9,0x20);
    if ((int)puVar10 == 0) {
LAB_1002f118c:
      pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
      pcVar7 = "HKDF failed.\n";
      sVar8 = 0xd;
      goto LAB_1002f0724;
    }
    iVar1 = 0x6660c9;
    FUN_1002f049c(&DAT_1006660c9,auStack_6b0,0x20,"HKDF");
    if (iVar1 == 0) goto LAB_1002f118c;
    puVar10 = auStack_2a0;
    FUN_1002d2fdc();
    FUN_1002ed118();
    if (puVar10 == (undefined1 *)0x0) {
LAB_1002f11a8:
      FUN_1002ed5a0(puVar10);
      _fwrite("RSA key construction failed\n",0x1c,1,*(FILE **)PTR____stderrp_1006fe320);
      puVar10 = (undefined1 *)0x0;
LAB_1002f11d4:
      FUN_1002ed5a0(puVar10);
    }
    else {
      puVar14 = &DAT_100666329;
      FUN_1002c861c(&DAT_100666329,0x100,0);
      *(undefined **)(puVar10 + 8) = puVar14;
      if (puVar14 == (undefined *)0x0) goto LAB_1002f11a8;
      puVar14 = &DAT_100666429;
      FUN_1002c861c(&DAT_100666429,3,0);
      *(undefined **)(puVar10 + 0x10) = puVar14;
      if (puVar14 == (undefined *)0x0) goto LAB_1002f11a8;
      puVar14 = &DAT_10066642c;
      FUN_1002c861c(&DAT_10066642c,0x100,0);
      *(undefined **)(puVar10 + 0x18) = puVar14;
      if (puVar14 == (undefined *)0x0) goto LAB_1002f11a8;
      puVar14 = &DAT_10066652c;
      FUN_1002c861c(&DAT_10066652c,0x80,0);
      *(undefined **)(puVar10 + 0x20) = puVar14;
      if (puVar14 == (undefined *)0x0) goto LAB_1002f11a8;
      puVar14 = &DAT_1006665ac;
      FUN_1002c861c(&DAT_1006665ac,0x80,0);
      *(undefined **)(puVar10 + 0x28) = puVar14;
      if (puVar14 == (undefined *)0x0) goto LAB_1002f11a8;
      puVar14 = &DAT_10066662c;
      FUN_1002c861c(&DAT_10066662c,0x80,0);
      *(undefined **)(puVar10 + 0x30) = puVar14;
      if (puVar14 == (undefined *)0x0) goto LAB_1002f11a8;
      puVar14 = &DAT_1006666ac;
      FUN_1002c861c(&DAT_1006666ac,0x80,0);
      *(undefined **)(puVar10 + 0x38) = puVar14;
      if (puVar14 == (undefined *)0x0) goto LAB_1002f11a8;
      puVar14 = &DAT_10066672c;
      FUN_1002c861c(&DAT_10066672c,0x80,0);
      *(undefined **)(puVar10 + 0x40) = puVar14;
      if (puVar14 == (undefined *)0x0) goto LAB_1002f11a8;
      *(uint *)(puVar10 + 0x54) = *(uint *)(puVar10 + 0x54) | 8;
      iVar1 = 0x2a0;
      FUN_1002ee024(0x2a0,&DAT_1006660e9,0x20,auStack_2a0,auStack_4e8,puVar10);
      if (iVar1 == 0) {
LAB_1002f11e0:
        pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
        pcVar7 = "RSA signing test failed.\n";
        sVar8 = 0x19;
LAB_1002f11f8:
        _fwrite(pcVar7,sVar8,1,pFVar9);
        goto LAB_1002f11d4;
      }
      iVar1 = 0x666109;
      FUN_1002f049c(&DAT_100666109,auStack_2a0,0x100,"RSA-sign KAT");
      if (iVar1 == 0) goto LAB_1002f11e0;
      iVar1 = 0x2a0;
      FUN_1002ee288(0x2a0,&DAT_100666209,0x20,&DAT_100666229,0x100,puVar10);
      if (iVar1 == 0) {
        pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
        pcVar7 = "RSA-verify KAT failed.\n";
        sVar8 = 0x17;
        goto LAB_1002f11f8;
      }
      FUN_1002ed5a0();
      FUN_1002db108();
      puVar14 = &DAT_10066690e;
      FUN_1002c861c(&DAT_10066690e,0x20,0);
      puVar15 = &DAT_10066692e;
      FUN_1002c861c(&DAT_10066692e,0x20,0);
      puVar16 = &DAT_10066694e;
      FUN_1002c861c(&DAT_10066694e,0x20,0);
      if (((puVar10 == (undefined1 *)0x0) || (puVar14 == (undefined *)0x0)) ||
         ((puVar15 == (undefined *)0x0 || (puVar16 == (undefined *)0x0)))) {
LAB_1002f0e34:
        FUN_1002db20c(puVar10);
        puVar10 = (undefined1 *)0x0;
      }
      else {
        puVar3 = puVar16;
        FUN_1002d93a4();
        puVar2 = puVar10;
        FUN_1002db33c(puVar10,puVar3);
        if ((((int)puVar2 == 0) ||
            (puVar2 = puVar10, FUN_1002db7d4(puVar10,puVar14,puVar15), (int)puVar2 == 0)) ||
           (puVar2 = puVar10, FUN_1002db470(puVar10,puVar16), (int)puVar2 == 0)) goto LAB_1002f0e34;
      }
      FUN_1002c7db4(puVar14);
      FUN_1002c7db4(puVar15);
      FUN_1002c7db4(puVar16);
      if (puVar10 == (undefined1 *)0x0) {
        _fwrite("ECDSA KeyGen failed\n",0x14,1,*(FILE **)PTR____stderrp_1006fe320);
        puVar14 = (undefined *)0x0;
        puVar15 = (undefined *)0x0;
        puVar16 = (undefined *)0x0;
        puVar11 = (undefined8 *)0x0;
      }
      else {
        local_610 = 0;
        uStack_608 = 0;
        uStack_5f8 = 0;
        uStack_600 = 0;
        local_5f9 = 0;
        local_5f1 = 0x2a;
        puVar11 = (undefined8 *)&DAT_1006667ac;
        FUN_1002e5abc(&DAT_1006667ac,0x20,puVar10,&local_610,0x20);
        if (puVar11 == (undefined8 *)0x0) {
LAB_1002f1220:
          pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
          pcVar7 = "ECDSA-sign KAT failed.\n";
          sVar8 = 0x17;
        }
        else {
          puVar2 = auStack_4e8;
          FUN_1002c891c(puVar2,0x20,*puVar11);
          if ((int)puVar2 == 0) goto LAB_1002f1220;
          puVar2 = auStack_4c8;
          FUN_1002c891c(puVar2,0x20,puVar11[1]);
          if ((int)puVar2 == 0) goto LAB_1002f1220;
          iVar1 = 0x6667cc;
          FUN_1002f049c(&DAT_1006667cc,auStack_4e8,0x40,"ECDSA-sign signature");
          if (iVar1 == 0) goto LAB_1002f1220;
          FUN_1002e576c();
          FUN_1002e5714();
          if (puVar11 == (undefined8 *)0x0) {
LAB_1002f12ac:
            FUN_1002e576c(puVar11);
            puVar11 = (undefined8 *)0x0;
          }
          else {
            puVar14 = &DAT_10066682c;
            FUN_1002c861c(&DAT_10066682c,0x20,*puVar11);
            if (puVar14 == (undefined *)0x0) goto LAB_1002f12ac;
            puVar14 = &DAT_10066684c;
            FUN_1002c861c(&DAT_10066684c,0x20,puVar11[1]);
            if (puVar14 == (undefined *)0x0) goto LAB_1002f12ac;
            puVar3 = &DAT_10066680c;
            FUN_1002e5820(&DAT_10066680c,0x20,puVar11,puVar10);
            if ((int)puVar3 != 0) {
              FUN_1002d93a4();
              puVar14 = puVar3;
              FUN_1002d9eb8();
              puVar15 = puVar3;
              FUN_1002d9eb8();
              puVar16 = puVar15;
              FUN_1002c7d78();
              if (((puVar14 != (undefined *)0x0) && (puVar15 != (undefined *)0x0)) &&
                 ((puVar16 != (undefined *)0x0 &&
                  (puVar4 = puVar3, FUN_1002dd198(puVar3,puVar14,&DAT_10066686c,0x41,0),
                  (int)puVar4 != 0)))) {
                puVar4 = &DAT_1006668ad;
                FUN_1002c861c(&DAT_1006668ad,0x20,puVar16);
                if (((puVar4 != (undefined *)0x0) &&
                    (puVar4 = puVar3, FUN_1002da7f8(puVar3,puVar15,0,puVar14,puVar16,0),
                    (int)puVar4 != 0)) &&
                   (FUN_1002dd368(puVar3,puVar15,4,auStack_2a0,0x41,0), puVar3 != (undefined *)0x0))
                {
                  iVar1 = 0x6668cd;
                  FUN_1002f049c(&DAT_1006668cd,auStack_2a0,0x41,"Z Computation Result");
                  if (iVar1 != 0) {
                    FUN_1002db20c(puVar10);
                    FUN_1002d9f2c(puVar14);
                    FUN_1002d9f2c(puVar15);
                    FUN_1002c7db4(puVar16);
                    FUN_1002e576c();
                    FUN_1002c7d78();
                    puVar12 = puVar11;
                    if (puVar11 != (undefined8 *)0x0) {
                      FUN_1002c8294(puVar11,&DAT_100666970,0x20);
                    }
                    FUN_1002d7f18();
                    if (puVar12 == (undefined8 *)0x0) {
LAB_1002f1308:
                      puVar12 = (undefined8 *)0x0;
LAB_1002f130c:
                      _fwrite("FFDH failed.\n",0xd,1,*(FILE **)PTR____stderrp_1006fe320);
                      uVar13 = 0;
                    }
                    else {
                      puVar5 = puVar12;
                      FUN_1002c7d78();
                      if (puVar5 == (undefined8 *)0x0) {
LAB_1002f12f8:
                        FUN_1002c7db4(puVar5);
                        FUN_1002d779c(puVar12);
                        goto LAB_1002f1308;
                      }
                      FUN_1002c8294(puVar5,&DAT_100666b70,4);
                      puVar6 = puVar12;
                      FUN_1002d785c(puVar12,0,puVar5);
                      if ((int)puVar6 == 0) goto LAB_1002f12f8;
                      if ((puVar11 == (undefined8 *)0x0) ||
                         (puVar5 = puVar12, FUN_1002d7bc8(), (int)puVar5 != 0x100))
                      goto LAB_1002f130c;
                      puVar10 = auStack_2a0;
                      FUN_1002d7b14(puVar10,puVar11,puVar12);
                      if ((int)puVar10 != 0x100) goto LAB_1002f130c;
                      iVar1 = 0x666a70;
                      FUN_1002f049c(&DAT_100666a70,auStack_2a0,0x100,"FFC DH");
                      if (iVar1 == 0) goto LAB_1002f130c;
                      uVar13 = 1;
                    }
                    FUN_1002d779c(puVar12);
                    FUN_1002c7db4(puVar11);
                    goto LAB_1002f0738;
                  }
                }
              }
              _fwrite("Z-computation KAT failed.\n",0x1a,1,*(FILE **)PTR____stderrp_1006fe320);
              goto LAB_1002f1280;
            }
          }
          pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
          pcVar7 = "ECDSA-verify KAT failed.\n";
          sVar8 = 0x19;
        }
        _fwrite(pcVar7,sVar8,1,pFVar9);
        puVar14 = (undefined *)0x0;
        puVar15 = (undefined *)0x0;
        puVar16 = (undefined *)0x0;
      }
LAB_1002f1280:
      FUN_1002db20c(puVar10);
      FUN_1002d9f2c(puVar14);
      FUN_1002d9f2c(puVar15);
      FUN_1002c7db4(puVar16);
      FUN_1002e576c(puVar11);
    }
  }
  else {
    pFVar9 = *(FILE **)PTR____stderrp_1006fe320;
    pcVar7 = "AES_set_encrypt_key failed.\n";
LAB_1002f0720:
    sVar8 = 0x1c;
LAB_1002f0724:
    _fwrite(pcVar7,sVar8,1,pFVar9);
LAB_1002f072c:
    FUN_1002d2fdc(auStack_2a0);
  }
  uVar13 = 0;
LAB_1002f0738:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return uVar13;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

