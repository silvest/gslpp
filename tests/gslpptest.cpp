/* 
 * Copyright (C) 2012 HEPfit Collaboration
 *
 *
 * For the licensing terms see doc/COPYING.
 */

#include <stdlib.h>
#include <cmath>
#include <iostream>
#include <stdexcept>
#include <gslpp_complex.h>
#include <gslpp_vector_double.h>
#include <gslpp_vector_complex.h>
#include <gslpp_matrix_double.h>
#include <gslpp_matrix_complex.h>

using namespace gslpp;

/*
 * Simple C++ Test Suite
 */

void test1() {
    std::cout << "gslpptest test 1" << std::endl;
    // Tests of gslpp::complex

    std::cout << "Tests of gslpp::complex" << std::endl;
    complex z1(1.,1.,false);
    complex z2(2.,2.,false);
    complex z3(3., 3., true);
    complex z4(z2 / 3.);

    std::cout << "z1 = " << z1 << std::endl;
    std::cout << "z2 = " << z2 << std::endl;
    std::cout << "z3 = " << z3 << std::endl;
    z3.real() = 5.;
    z3.imag() = 7.;
    std::cout << "z3 = " << z3 << std::endl;
    std::cout << "z4 = " << z4 << std::endl;
    std::cout << "i^2 is real = " << (pow(complex::i(), 2.)).is_real() << std::endl;
    std::cout << "i^2 is imag = " << (pow(complex::i(), 2.)).is_imag() << std::endl;
    std::cout << "i is real = " << complex::i().is_real() << std::endl;
    std::cout << "i is imag = " << complex::i().is_imag() << std::endl;
    std::cout << "abs(z1) = " << z1.abs() << std::endl;
    std::cout << "arg(z1) = " << z1.arg() << std::endl;
    std::cout << "abs2(z1) = " << z1.abs2() << std::endl;
    std::cout << "log(abs(z1)) = " << z1.log_of_abs() << std::endl;
    complex z5 = z4;
    std::cout << "z5 = (z4) " << z5 << std::endl;
    std::cout << "z4 == z5 " << (z4 == z5) << std::endl;
    std::cout << "z4 != z5 " << (z4 != z5) << std::endl;
    std::cout << "z4 == z3 " << (z4 == z3) << std::endl;
    std::cout << "z4 != z3 " << (z4 != z3) << std::endl;
    z5 = 4.;
    std::cout << "z5 = (4) " << z5 << std::endl;
    z5 = -z4;
    std::cout << "z5 = (-z4) " << z5 << std::endl;
    std::cout << "1/z1 = " << z1.inverse() << std::endl;
    std::cout << "z1+z2 = " << z1 + z2 << std::endl;
    std::cout << "z1-z2 = " << z1 - z2 << std::endl;
    std::cout << "z1*z2 = " << z1 * z2 << std::endl;
    std::cout << "z1/z2 = " << z1 / z2 << std::endl;
    std::cout << "z1+2 = " << z1 + 2. << std::endl;
    std::cout << "z1-2 = " << z1 - 2. << std::endl;
    std::cout << "z1*2 = " << z1 * 2. << std::endl;
    std::cout << "z1/2 = " << z1 / 2. << std::endl;
    z5 = 2. * complex::i() + 3.;
    z5 += z1;
    std::cout << "z5(+=z1) = " << z5 << std::endl;
    z5 -= z1;
    std::cout << "z5(-=z1) = " << z5 << std::endl;
    z5 *= z1;
    std::cout << "z5(*=z1) = " << z5 << std::endl;
    z5 /= z1;
    std::cout << "z5(/=z1) = " << z5 << std::endl;
    z5 = 2. * complex::i() + 3.;
    z5 += 2.;
    std::cout << "z5(+=2.) = " << z5 << std::endl;
    z5 -= 2.;
    std::cout << "z5(-=2.) = " << z5 << std::endl;
    z5 *= 2.;
    std::cout << "z5(*=2.) = " << z5 << std::endl;
    z5 /= 2.;
    std::cout << "z5(/=2.) = " << z5 << std::endl;
    std::cout << "exp(z1) = " << exp(z1) << std::endl;
    std::cout << "log(z1) = " << log(z1) << std::endl;
    std::cout << "log10(z1) = " << log10(z1) << std::endl;
    std::cout << "log(z1,z2) = " << log(z1, z2) << std::endl;
    std::cout << "sqrt(z1) = " << sqrt(z1) << std::endl;
    std::cout << "pow(z1,z2) = " << pow(z1, z2) << std::endl;
    std::cout << "pow(z1,3.) = " << pow(z1, 3.) << std::endl;
    std::cout << "sin(z1) = " << sin(z1) << std::endl;
    std::cout << "cos(z1) = " << cos(z1) << std::endl;
    std::cout << "tan(z1) = " << tan(z1) << std::endl;
    std::cout << "sec(z1) = " << sec(z1) << std::endl;
    std::cout << "csc(z1) = " << csc(z1) << std::endl;
    std::cout << "cot(z1) = " << cot(z1) << std::endl;
    std::cout << "arcsin(z1) = " << arcsin(z1) << std::endl;
    std::cout << "arccos(z1) = " << arccos(z1) << std::endl;
    std::cout << "arctan(z1) = " << arctan(z1) << std::endl;
    std::cout << "arcsec(z1) = " << arcsec(z1) << std::endl;
    std::cout << "arccsc(z1) = " << arccsc(z1) << std::endl;
    std::cout << "arccot(z1) = " << arccot(z1) << std::endl;
    std::cout << "sinh(z1) = " << sinh(z1) << std::endl;
    std::cout << "cosh(z1) = " << cosh(z1) << std::endl;
    std::cout << "tanh(z1) = " << tanh(z1) << std::endl;
    std::cout << "sech(z1) = " << sech(z1) << std::endl;
    std::cout << "csch(z1) = " << csch(z1) << std::endl;
    std::cout << "coth(z1) = " << coth(z1) << std::endl;
    std::cout << "arcsinh(z1) = " << arcsinh(z1) << std::endl;
    std::cout << "arccosh(z1) = " << arccosh(z1) << std::endl;
    std::cout << "arctanh(z1) = " << arctanh(z1) << std::endl;
    std::cout << "arcsech(z1) = " << arcsech(z1) << std::endl;
    std::cout << "arccsch(z1) = " << arccsch(z1) << std::endl;
    std::cout << "arccoth(z1) = " << arccoth(z1) << std::endl;

    // Tests of gslpp::vector<double>
    std::cout << "\nTests of gslpp::vector<double>" << std::endl;
    vector<double> vd1(3, 3.);
    std::cout << "vd1(=(3,3,3)) = " << vd1 << std::endl;
    vector<double> vd2(vd1);
    std::cout << "vd2(=vd1) = " << vd2 << std::endl;
    std::cout << "size(vd2) = " << vd2.size() << std::endl;
    vector<double> vd3(3, 0.);
    std::cout << "vd3(=(0,0,0)) = " << vd3 << std::endl;
    vd3 = vd2;
    std::cout << "vd3(=vd2) = " << vd3 << std::endl;
    std::cout << "vd3(2) = " << vd3(2) << std::endl;
    std::cout << "|vd3| = " << vd3.mod() << std::endl;
    std::cout << "vd1+vd2 = " << vd1 + vd2 << std::endl;
    std::cout << "vd1-vd2 = " << vd1 - vd2 << std::endl;
    std::cout << "vd1*vd2 = " << vd1 * vd2 << std::endl;
    vd2 += vd1;
    std::cout << "vd2(+=vd1) = " << vd2 << std::endl;
    vd2 -= vd1;
    std::cout << "vd2(-=vd1) = " << vd2 << std::endl;
    std::cout << "vd1+2 = " << vd1 + 2. << std::endl;
    std::cout << "vd1-2 = " << vd1 - 2. << std::endl;
    std::cout << "vd1*2 = " << vd1 * 2. << std::endl;
    std::cout << "vd1/2 = " << vd1 / 2. << std::endl;
    std::cout << "2+vd2 = " << 2. + vd1 << std::endl;
    std::cout << "2-vd2 = " << 2. - vd1 << std::endl;
    std::cout << "2*vd2 = " << 2. * vd1 << std::endl;
    vd2 += 2.;
    std::cout << "vd2(+=2) = " << vd2 << std::endl;
    vd2 -= 2.;
    std::cout << "vd2(-=2) = " << vd2 << std::endl;
    vd2 *= 2.;
    std::cout << "vd2(*=2) = " << vd2 << std::endl;
    vd2 /= 2.;
    std::cout << "vd1+(2+i) = " << vd1 + (2. + complex::i()) << std::endl;
    std::cout << "vd1-(2+i) = " << vd1 - (2. + complex::i()) << std::endl;
    std::cout << "vd1*(2+i) = " << vd1 * (2. + complex::i()) << std::endl;
    std::cout << "vd1/(2+i) = " << vd1 / (2. + complex::i()) << std::endl;

    // Tests of gslpp::vector<complex>
    std::cout << "\nTests of gslpp::vector<complex>" << std::endl;
    vector<complex> vc1(3, 3. + complex::i());
    std::cout << "vc1(=(3+i,3+i,3+i)) = " << vc1 << std::endl;
    vector<complex> vc2(vc1);
    std::cout << "vc2(=vc1) = " << vc2 << std::endl;
    std::cout << "size(vc2) = " << vc2.size() << std::endl;
    vector<complex> vc3(3, 0.);
    std::cout << "vc3(=(0,0,0)) = " << vc3 << std::endl;
    vc3 = vc2;
    std::cout << "vc3(=vc2) = " << vc3 << std::endl;
    std::cout << "vc3(2) = " << vc3(2) << std::endl;
    vc3.assign(1, 6.);
    std::cout << "vc3 = " << vc3 << std::endl;
    std::cout << "|vc3| = " << vc3.mod() << std::endl;
    std::cout << "vc1+vc2 = " << vc1 + vc2 << std::endl;
    std::cout << "vc1-vc2 = " << vc1 - vc2 << std::endl;
    std::cout << "vc1*vc2 = " << vc1 * vc2 << std::endl;
    vc2 += vc1;
    std::cout << "vc2(+=vc1) = " << vc2 << std::endl;
    vc2 -= vc1;
    std::cout << "vc2(-=vc1) = " << vc2 << std::endl;
    std::cout << "vc1+(2-i) = " << vc1 + (2. - complex::i()) << std::endl;
    std::cout << "vc1-(2-i) = " << vc1 - (2. - complex::i()) << std::endl;
    std::cout << "vc1*(2-i) = " << vc1 * (2. - complex::i()) << std::endl;
    std::cout << "vc1/(2-i) = " << vc1 / (2. - complex::i()) << std::endl;
    std::cout << "(2-i)+vc2 = " << (2. - complex::i()) + vc1 << std::endl;
    std::cout << "(2-i)-vc2 = " << (2. - complex::i()) - vc1 << std::endl;
    std::cout << "(2-i)*vc2 = " << (2. - complex::i()) * vc1 << std::endl;
    vc2 += 2. - complex::i();
    std::cout << "vc2(+=2-i) = " << vc2 << std::endl;
    vc2 -= 2. - complex::i();
    std::cout << "vc2(-=2-i) = " << vc2 << std::endl;
    vc2 *= 2. - complex::i();
    std::cout << "vc2(*=2-i) = " << vc2 << std::endl;
    vc2 /= 2. - complex::i();
    std::cout << "vc2(/=2-i) = " << vc2 << std::endl;
    std::cout << "vc1+2 = " << vc1 + 2. << std::endl;
    std::cout << "vc1-2 = " << vc1 - 2. << std::endl;
    std::cout << "vc1*2 = " << vc1 * 2. << std::endl;
    std::cout << "vc1/2 = " << vc1 / 2. << std::endl;
    std::cout << "2+vc2 = " << 2. + vc1 << std::endl;
    std::cout << "2-vc2 = " << 2. - vc1 << std::endl;
    std::cout << "2*vc2 = " << 2. * vc1 << std::endl;
    vc2 += 2.;
    std::cout << "vc2(+=2) = " << vc2 << std::endl;
    vc2 -= 2.;
    std::cout << "vc2(-=2) = " << vc2 << std::endl;
    vc2 *= 2.;
    std::cout << "vc2(*=2) = " << vc2 << std::endl;
    vc2 /= 2.;
    std::cout << "vc2(/=2) = " << vc2 << std::endl;

// Tests of gslpp::matrix<double>
  std::cout << "Id(3) = " << matrix<double>::Id(3) << std::endl;
  std::cout << "\nTests of gslpp::matrix<double>" << std::endl;
  matrix<double> md1(3,3,3.);
  std::cout << "md1(=(3)) = " << md1 << std::endl;
  matrix<double> md2(md1);
  std::cout << "md2(=md1) = " << md2 << std::endl;
  matrix<double> mdsub(2,2,2.);
  std::cout << "md2sub = " << mdsub << std::endl;
  md2.assign(1,1,mdsub);
  std::cout << "md2.assign(1,1,mdsub) = " << md2 << std::endl;
  std::cout << "size_i(md2) = " << md2.size_i() << std::endl;
  std::cout << "size_j(md2) = " << md2.size_j() << std::endl;
  matrix<double> md3(3,3,0.);
  std::cout << "md3(=(0)) = " << md3 << std::endl;
  md3 = md2;
  std::cout << "md3(=md2) = " << md3 << std::endl;
  std::cout << "md3(2,1) = " << md3(2,1) << std::endl;
  md3(2,1)=5.;
  md3(0,2)=1.;
  std::cout << "md3^T = " << md3.transpose() << std::endl;
  std::cout << "md3^-1 = " << md3.inverse() << std::endl;
  std::cout << "md3^-1*md3 = " << md3.inverse()*md3 << std::endl;
  std::cout << "md3*md3^-1 = " << md3*md3.inverse() << std::endl;
  std::cout << "md1+md2 = " << md1+md2 << std::endl;
  std::cout << "md1-md2 = " << md1-md2 << std::endl;
  std::cout << "md1*md2 = " << md1*md2 << std::endl;
  md2+=md1;
  std::cout << "md2(+=md1) = " << md2 << std::endl;
  md2-=md1;
  std::cout << "md2(-=md1) = " << md2 << std::endl;
  md2*=md1;
  std::cout << "md2(*=md1) = " << md2 << std::endl;
  std::cout << "md1+2 = " << md1+2. << std::endl;
  std::cout << "md1-2 = " << md1-2. << std::endl;
  std::cout << "md1*2 = " << md1*2. << std::endl;
  std::cout << "md1/2 = " << md1/2. << std::endl;
  std::cout << "2+md2 = " << 2.+md1 << std::endl;
  std::cout << "2-md2 = " << 2.-md1 << std::endl;
  std::cout << "2*md2 = " << 2.*md1 << std::endl;
  md2+=2.;
  std::cout << "md2(+=2) = " << md2 << std::endl;
  md2-=2.;
  std::cout << "md2(-=2) = " << md2 << std::endl;
  md2*=2.;
  std::cout << "md2(*=2) = " << md2 << std::endl;
  md2/=2.;
  std::cout << "md2(/=2) = " << md2 << std::endl;
  std::cout << "md1*vd1 = " << md1*vd1 << std::endl;
  std::cout << "vd2*md2 = " << vd2*md2 << std::endl;
  std::cout << "md1*vc1 = " << md1*vc1 << std::endl;
  std::cout << "vc2*md2 = " << vc2*md2 << std::endl;

  std::cout << "md3 = " << md3 << std::endl;
  md3.assign(1,2, 10.);
  std::cout << "md3.assign(1,2, 10.) = " << md3 << std::endl;

// Tests of gslpp::matrix<complex>
  std::cout << "\nTests of gslpp::matrix<complex>" << std::endl;
  std::cout << "Id(3) = " << matrix<complex>::Id(3) << std::endl;
  matrix<complex> mc1(3,3,3.+2.*complex::i());
  std::cout << "mc1(=(3+2i)) = " << mc1 << std::endl;
  matrix<complex> mc2(mc1);
  std::cout << "mc2(=mc1) = " << mc2 << std::endl;
  matrix<complex> mcsub(2,2,2.+complex::i());
  std::cout << "mcsub = " << mcsub << std::endl;
  mc2.assign(1,1,mcsub);
  std::cout << "mc2.assign(1,1,mcsub) = " << mc2 << std::endl;
  mc2.assign(1,1,mdsub);
  std::cout << "mc2.assign(1,1,mdsub) = " << mc2 << std::endl;
  std::cout << "size_i(mc2) = " << mc2.size_i() << std::endl;
  std::cout << "size_j(mc2) = " << mc2.size_j() << std::endl;
  matrix<complex> mc3(3,3,0.);
  std::cout << "mc3(=(0)) = " << mc3 << std::endl;
  mc3 = mc2;
  std::cout << "mc3(=mc2) = " << mc3 << std::endl;
  std::cout << "mc3(2,1) = " << mc3(2,1) << std::endl;
  mc3.assign(2,1,5.+4.*complex::i());
  mc3.assign(0,2,1.+4.*complex::i());
  std::cout << "mc3^T = " << mc3.transpose() << std::endl;
  std::cout << "mc3^* = " << mc3.hconjugate() << std::endl;
  std::cout << "mc3^-1 = " << mc3.inverse() << std::endl;
  std::cout << "mc3^-1 mc3 = " << mc3.inverse()*mc3 << std::endl;
  std::cout << "mc3 mc3^-1 = " << mc3*mc3.inverse() << std::endl;
  std::cout << "mc1+mc2 = " << mc1+mc2 << std::endl;
  std::cout << "mc1-mc2 = " << mc1-mc2 << std::endl;
  std::cout << "mc1*mc2 = " << mc1*mc2 << std::endl;
  mc2+=mc1;
  std::cout << "mc2(+=mc1) = " << mc2 << std::endl;
  mc2-=mc1;
  std::cout << "mc2(-=mc1) = " << mc2 << std::endl;
  mc2*=mc1;
  std::cout << "mc2(*=mc1) = " << mc2 << std::endl;
  std::cout << "mc1+2 = " << mc1+2. << std::endl;
  std::cout << "mc1-2 = " << mc1-2. << std::endl;
  std::cout << "mc1*2 = " << mc1*2. << std::endl;
  std::cout << "mc1/2 = " << mc1/2. << std::endl;
  std::cout << "2+mc2 = " << 2.+mc1 << std::endl;
  std::cout << "2-mc2 = " << 2.-mc1 << std::endl;
  std::cout << "2*mc2 = " << 2.*mc1 << std::endl;
  mc2+=2.;
  std::cout << "mc2(+=2) = " << mc2 << std::endl;
  mc2-=2.;
  std::cout << "mc2(-=2) = " << mc2 << std::endl;
  mc2*=2.;
  std::cout << "mc2(*=2) = " << mc2 << std::endl;
  mc2/=2.;
  std::cout << "mc2(/=2) = " << mc2 << std::endl;
  std::cout << "mc1*vc1 = " << mc1*vc1 << std::endl;
  std::cout << "vc2*mc2 = " << vc2*mc2 << std::endl;
  std::cout << "mc1*vd1 = " << mc1*vd1 << std::endl;
  std::cout << "vd2*mc2 = " << vd2*mc2 << std::endl;

  std::cout << "md1 + mc1 = " << md1 + mc1 << std::endl;
  std::cout << "md1 - mc1 = " << md1 - mc1 << std::endl;
}

void test2() {
    std::cout << "gslpptest test 2" << std::endl;
    matrix<complex> m(3,3,0.);
    m.assign(0,0,1.);
    m.assign(0,0,1.+0.*complex::i());
    m.assign(0,1,complex(1.435,.7548,true));
    m.assign(0,2,complex(0.2,.25,true));
    m.assign(1,0,complex(1.435,-.7548,true));
    m.assign(2,0,complex(0.2,-.5,true));
    m.assign(1,1,complex(-0.12,0.,true));
    m.assign(1,2,complex(7.12,0.07,true));
    m.assign(2,1,complex(2.12,-0.07,true));
    m.assign(2,2,complex(25.,0.,true));

    std::cout << m << std::endl;
    matrix<complex> U(m);
    matrix<complex> V(m);
    vector<double> S(3,0.);
    m.singularvalue(U,V,S);
    std::cout << S << std::endl;
 //   std::cout << U.hconjugate()*U << std::endl;
    std::cout << (U.hconjugate()*m)*V << std::endl;

//    std::cout << "%TEST_FAILED% time=0 testname=test2 (gslpptest) message=error message sample" << std::endl;
}

vector<double> checkComplexSvd(const matrix<complex>& input)
{
    const size_t size = input.size_i();
    matrix<complex> U(size, size, 0.);
    matrix<complex> V(size, size, 0.);
    vector<double> S(size, 0.);
    input.singularvalue(U, V, S);

    const auto leftGram = U.hconjugate() * U;
    const auto rightGram = V.hconjugate() * V;
    const auto diagonal = U.hconjugate() * input * V;
    const double tolerance = 1.e-13;
    const double diagonalTolerance = tolerance * S(size - 1);
    for (size_t i = 0; i < size; ++i) {
        if (!std::isfinite(S(i)) || S(i) < 0. || (i > 0 && S(i - 1) > S(i)))
            throw std::runtime_error("Singular values are not finite, nonnegative and sorted");
        for (size_t j = 0; j < size; ++j) {
            const double identityEntry = i == j ? 1. : 0.;
            if (!((leftGram(i, j) - identityEntry).abs() <= tolerance)
                    || !((rightGram(i, j) - identityEntry).abs() <= tolerance))
                throw std::runtime_error("Singular vectors are not orthonormal");
            const double diagonalEntry = i == j ? S(i) : 0.;
            if (!((diagonal(i, j) - diagonalEntry).abs() <= diagonalTolerance))
                throw std::runtime_error("Complex SVD does not reconstruct its input");
        }
    }
    return S;
}

void testComplexSvd()
{
    matrix<complex> repeated(2, 2, 0.);
    repeated.assign(0, 1, complex::i());
    repeated.assign(1, 0, 1.);
    const auto repeatedValues = checkComplexSvd(repeated);
    if (std::abs(repeatedValues(0) - 1.) > 1.e-14 || std::abs(repeatedValues(1) - 1.) > 1.e-14)
        throw std::runtime_error("Complex SVD lost repeated unit singular values");

    const complex rows[] = {complex(1., 2.), complex(3., 4.), complex(-2., 1.)};
    const complex columns[] = {complex(2., -1.), complex(1., 2.), complex(-1., 3.)};
    matrix<complex> rankOne(3, 3, 0.);
    for (size_t i = 0; i < 3; ++i)
        for (size_t j = 0; j < 3; ++j)
            rankOne.assign(i, j, rows[i] * columns[j]);
    const auto rankOneValues = checkComplexSvd(rankOne);
    if (rankOneValues(0) != 0. || rankOneValues(1) != 0.
            || std::abs(rankOneValues(2) - std::sqrt(700.)) > 1.e-13)
        throw std::runtime_error("Complex SVD mishandled a rank-one matrix");

    // A roundoff residual in a matrix with identical rows can stay parallel
    // to the other column until the iteration limit or rotation underflow.
    for (double k : {4., 5.}) {
        matrix<complex> identicalRows(2, 2, 0.);
        for (size_t row = 0; row < 2; ++row) {
            identicalRows.assign(row, 0, 1.);
            identicalRows.assign(row, 1, k);
        }
        const auto values = checkComplexSvd(identicalRows);
        const double expected = std::sqrt(2. * (1. + k*k));
        if (values(0) != 0. || std::abs(values(1) / expected - 1.) > 1.e-13)
            throw std::runtime_error("Complex SVD mishandled identical rows");
    }

    const double tinyValue = 1.e-200;
    matrix<complex> unequal(2, 2, 0.);
    unequal.assign(0, 0, 1.);
    unequal.assign(0, 1, tinyValue * complex::i());
    unequal.assign(1, 1, tinyValue);
    const auto unequalValues = checkComplexSvd(unequal);
    if (std::abs(unequalValues(0) / tinyValue - 1.) > 1.e-13)
        throw std::runtime_error("Complex SVD lost a small, independent singular value");

    matrix<complex> nearlyParallel(2, 2, 0.);
    nearlyParallel.assign(0, 0, complex(1., 1.));
    nearlyParallel.assign(0, 1, complex(-1., 1.));
    nearlyParallel.assign(1, 0, tinyValue);
    const auto nearlyParallelValues = checkComplexSvd(nearlyParallel);
    if (std::abs(nearlyParallelValues(0) / tinyValue - 1. / std::sqrt(2.)) > 1.e-13)
        throw std::runtime_error("Complex SVD lost a small component from nearly parallel columns");

    checkComplexSvd(matrix<complex>(3, 3, 0.));

    // Down-quark mass matrix diag(m_d, m_s, m_b) V_CKM^dagger in GeV, as RGESolver builds it from the
    // masses and CKM angles without running. The overlap of its two light columns stalls just above
    // the long double rotation threshold; the SVD must still converge to the input masses.
    const double downEntries[3][3][2] = {
        {{0.0026307507509716319, 0.}, {-0.00060713701708501981, 3.6937562121054051e-07}, {2.1378513052013055e-05, 8.8290140239503932e-06}},
        {{0.012374915750094478, 0.}, {0.053542104324968726, 1.7375238573745594e-06}, {-0.0022589370886510504, 4.153122627160162e-05}},
        {{0.0043686499931192306, 0.0096067241449736291}, {0.11954718610846804, 0.}, {2.8574809003809607, 0.}}};
    matrix<complex> down(3, 3, 0.);
    for (size_t i = 0; i < 3; ++i)
        for (size_t j = 0; j < 3; ++j)
            down.assign(i, j, complex(downEntries[i][j][0], downEntries[i][j][1]));
    const auto downValues = checkComplexSvd(down);
    const double downMasses[3] = {0.0027, 0.055, 2.86};
    for (size_t i = 0; i < 3; ++i)
        if (std::abs(downValues(i) / downMasses[i] - 1.) > 1.e-13)
            throw std::runtime_error("Complex SVD of a quark mass matrix does not return its masses");

    // Matrices on which zeroing single entries after every rotation made the sweeps stall and throw.
    // Down-quark mass matrix at 10 TeV from a HEPfit SMEFT fit (threw where long double is double, e.g. arm64).
    const double lambdaEntries[3][3][2] = {
        {{0x1.f24a7efdfaec6p-9, 0x0p+0}, {-0x1.cd0c867118839p-11, 0x1.3514f94c31509p-21}, {0x1.14d39a63d2ccfp-15, 0x1.beed68ad3433p-17}},
        {{0x1.1db26e2ca8a14p-6, 0x0p+0}, {0x1.344661c0030cfp-4, 0x1.626d31cfe47c4p-19}, {-0x1.ad66474eca32ep-9, 0x1.003f5a3aa6da8p-14}},
        {{0x1.583b3289f0335p-8, 0x1.ca7f72bba50f9p-7}, {0x1.60dd9d6e1aec7p-3, 0x0p+0}, {0x1.fe40b2853dbb5p+1, 0x0p+0}}};
    // Two-sided graded matrix D1 U D2 over 8 decades (threw where long double is double).
    const double gradedEntries[3][3][2] = {
        {{-2.0769398157103373e-14, 2.5786833482736136e-13}, {1.8937870575225841e-12, 4.8715172128352382e-12}, {-1.0821369646742007e-15, 4.1509277934098284e-16}},
        {{1.8084279603523122e-06, 7.249152751812071e-06}, {-0.00029238545951395476, -0.00026895586670548313}, {1.647195883743943e-09, 1.127812670253589e-08}},
        {{-3.4478785238340856e-13, -2.8015402178172955e-13}, {-6.2180513979503209e-12, 2.1510849551729551e-12}, {-5.4337070339561998e-16, 5.0800722748562902e-15}}};
    const double lambdaValues[3] = {0.0039022027277270852, 0.077325537620401896, 3.9900991789271805};
    const double gradedValues[3] = {3.7786567933857511e-15, 6.6283606538940305e-13, 0.00039734410267135015};
    const double (*stalledEntries[2])[3][2] = {lambdaEntries, gradedEntries};
    const double* stalledValues[2] = {lambdaValues, gradedValues};
    for (size_t k = 0; k < 2; ++k) {
        matrix<complex> stalled(3, 3, 0.);
        for (size_t i = 0; i < 3; ++i)
            for (size_t j = 0; j < 3; ++j)
                stalled.assign(i, j, complex(stalledEntries[k][i][j][0], stalledEntries[k][i][j][1]));
        const auto stalledResult = checkComplexSvd(stalled);
        for (size_t i = 0; i < 3; ++i)
            if (std::abs(stalledResult(i) / stalledValues[k][i] - 1.) > 1.e-13)
                throw std::runtime_error("Complex SVD of a stalling matrix does not return its singular values");
    }

    // Rank-one 2x2 matrix of tiny entries (threw on x86-64).
    matrix<complex> tinyRankOne(2, 2, 0.);
    tinyRankOne.assign(0, 0, complex(-1.10260705444084e-20, 1.6885425146025951e-21));
    tinyRankOne.assign(0, 1, complex(-3.2688112924179697e-21, -2.9693493039365102e-21));
    tinyRankOne.assign(1, 0, complex(-1.0707860112602378e-22, -1.1081882272248161e-22));
    tinyRankOne.assign(1, 1, complex(7.3734142804405465e-24, -6.0560946229035116e-23));
    const auto tinyRankOneValues = checkComplexSvd(tinyRankOne);
    if (std::abs(tinyRankOneValues(1) / 1.199812646465495e-20 - 1.) > 1.e-13
            || tinyRankOneValues(0) > 1.e-13 * tinyRankOneValues(1))
        throw std::runtime_error("Complex SVD mishandled a tiny rank-one matrix");
}

int main(int argc, char** argv) {
    std::cout << "%SUITE_STARTING% gslpptest" << std::endl;
    std::cout << "%SUITE_STARTED%" << std::endl;

    std::cout << "%TEST_STARTED% test1 (gslpptest)" << std::endl;
    test1();
    std::cout << "%TEST_FINISHED% time=0 test1 (gslpptest)" << std::endl;

    std::cout << "%TEST_STARTED% test2 (gslpptest)\n" << std::endl;
    test2();
    std::cout << "%TEST_FINISHED% time=0 test2 (gslpptest)" << std::endl;

    std::cout << "%TEST_STARTED% testComplexSvd (gslpptest)" << std::endl;
    testComplexSvd();
    std::cout << "%TEST_FINISHED% time=0 testComplexSvd (gslpptest)" << std::endl;

    std::cout << "%SUITE_FINISHED% time=0" << std::endl;

    return (EXIT_SUCCESS);
}

